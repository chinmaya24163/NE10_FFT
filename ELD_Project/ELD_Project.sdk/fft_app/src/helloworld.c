#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <complex.h>
#include "platform.h"
#include "xil_printf.h"
#include "xtime_l.h"
#include "NE10.h"
#include "NE10_dsp.h"

// --- CONFIGURATION ---
#define FFT_SIZE 128  // Keep at 8 for easy reading
#define PI 3.14159265358979323846

// --- MEMORY ALLOCATION ---
static ne10_fft_cpx_float32_t ne10_in[FFT_SIZE];
static ne10_fft_cpx_float32_t ne10_out[FFT_SIZE];

static float complex std_in[FFT_SIZE];
static float complex std_out[FFT_SIZE];

// --- HELPER FUNCTIONS ---

// 1. Bit Reversal
void bit_reverse(float complex *arr, int n) {
    int j = 0;
    for (int i = 0; i < n; i++) {
        if (i < j) {
            float complex temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
        int m = n / 2;
        while (m >= 1 && j >= m) {
            j -= m;
            m /= 2;
        }
        j += m;
    }
}

// 2. Standard FFT (Radix-2 Butterfly)
void standard_fft(float complex *arr, int n) {
    bit_reverse(arr, n);
    for (int len = 2; len <= n; len <<= 1) {
        float ang = 2 * PI / len * -1;
        float complex wlen = cos(ang) + I * sin(ang);
        for (int i = 0; i < n; i += len) {
            float complex w = 1.0;
            for (int j = 0; j < len / 2; j++) {
                float complex u = arr[i + j];
                float complex v = arr[i + j + len / 2] * w;
                arr[i + j] = u + v;
                arr[i + j + len / 2] = u - v;
                w *= wlen;
            }
        }
    }
}

// --- MAIN FUNCTION ---
int main()
{
    init_platform();
    print("\n\r==========================================\n\r");
    print("   FFT FLOAT COMPARISON: Normal vs NE10 (N=8) \n\r");
    print("==========================================\n\r");

    XTime tStart, tEnd;

    // 1. INITIALIZE DATA (0, 1, 2, 3, 4, 5, 6, 7)
    for (int i = 0; i < FFT_SIZE; i++) {
        ne10_in[i].r = (float)i;
        ne10_in[i].i = 0.0f;
        std_in[i] = (float)i + 0.0f * I;
    }

    // 2. RUN STANDARD FFT
    // ------------------------------------------------
    XTime_SetTime(0);
    XTime_GetTime(&tStart);

    for(int i=0; i<FFT_SIZE; i++) std_out[i] = std_in[i];
    standard_fft(std_out, FFT_SIZE);

    XTime_GetTime(&tEnd);
    printf("Standard Executed. Cycles: %llu\n\r", (tEnd - tStart));


    // 3. RUN NE10 FFT
    // ------------------------------------------------
    if (ne10_init_dsp(1) != NE10_OK) {
        print("NE10 Init Failed.\n\r");
        return -1;
    }

    ne10_fft_cfg_float32_t cfg = ne10_fft_alloc_c2c_float32(FFT_SIZE);
    if (cfg == NULL) {
        print("NE10 Alloc Failed.\n\r");
        return -1;
    }

    XTime_SetTime(0);
    XTime_GetTime(&tStart);

    ne10_fft_c2c_1d_float32(ne10_out, ne10_in, cfg, 0);

    XTime_GetTime(&tEnd);
    printf("NE10 Executed.     Cycles: %llu\n\r", (tEnd - tStart));


    // 4. DISPLAY RESULTS (FLOAT)
    // ------------------------------------------------
    print("\n\r----------------------------------------------------------------------");
    print("\n\r Index |      Standard Output (Float)      |        NE10 Output (Float) ");
    print("\n\r----------------------------------------------------------------------\n\r");

    for(int i=0; i<FFT_SIZE; i++) {
        float std_r = crealf(std_out[i]);
        float std_i = cimagf(std_out[i]);

        float ne10_r = ne10_out[i].r;
        float ne10_i = ne10_out[i].i;

        // Using %.4f to show 4 decimal places
        printf("   %d   |  %8.4f  +  j%8.4f       |  %8.4f  +  j%8.4f\n\r",
               i, std_r, std_i, ne10_r, ne10_i);
    }
    print("----------------------------------------------------------------------\n\r");

    cleanup_platform();
    return 0;
}
