/*
 * Copyright 2012-16 ARM Limited and Contributors.
 * All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions are met:
 * * Redistributions of source code must retain the above copyright
 * notice, this list of conditions and the following disclaimer.
 * * Redistributions in binary form must reproduce the above copyright
 * notice, this list of conditions and the following disclaimer in the
 * documentation and/or other materials provided with the distribution.
 * * Neither the name of ARM Limited nor the
 * names of its contributors may be used to endorse or promote products
 * derived from this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY ARM LIMITED AND CONTRIBUTORS "AS IS" AND
 * ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED
 * WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
 * DISCLAIMED. IN NO EVENT SHALL ARM LIMITED AND CONTRIBUTORS BE LIABLE FOR ANY
 * DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES
 * (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES;
 * LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND
 * ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT
 * (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS
 * SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 */

#include <stdio.h>
#include "NE10_dsp.h"

// Define the global function pointers for Float32 FFT
ne10_fft_cfg_float32_t (*ne10_fft_alloc_c2c_float32) (ne10_int32_t nfft);
void (*ne10_fft_c2c_1d_float32) (ne10_fft_cpx_float32_t *fout, ne10_fft_cpx_float32_t *fin, ne10_fft_cfg_float32_t cfg, ne10_int32_t inverse_fft);
void (*ne10_fft_r2c_1d_float32) (ne10_fft_cpx_float32_t *fout, ne10_float32_t *fin, ne10_fft_r2c_cfg_float32_t cfg);
void (*ne10_fft_c2r_1d_float32) (ne10_float32_t *fout, ne10_fft_cpx_float32_t *fin, ne10_fft_r2c_cfg_float32_t cfg);

// We define these as NULL or dummy because we deleted the Int32/Int16 files
// This satisfies the linker if any header declares them extern
ne10_fft_cfg_int32_t (*ne10_fft_alloc_c2c_int32) (ne10_int32_t nfft);
void (*ne10_fft_c2c_1d_int32) (ne10_fft_cpx_int32_t *fout, ne10_fft_cpx_int32_t *fin, ne10_fft_cfg_int32_t cfg, ne10_int32_t inverse_fft, ne10_int32_t scaled_flag);
void (*ne10_fft_r2c_1d_int32) (ne10_fft_cpx_int32_t *fout, ne10_int32_t *fin, ne10_fft_r2c_cfg_int32_t cfg, ne10_int32_t scaled_flag);
void (*ne10_fft_c2r_1d_int32) (ne10_int32_t *fout, ne10_fft_cpx_int32_t *fin, ne10_fft_r2c_cfg_int32_t cfg, ne10_int32_t scaled_flag);
void (*ne10_fft_c2c_1d_int16) (ne10_fft_cpx_int16_t *fout, ne10_fft_cpx_int16_t *fin, ne10_fft_cfg_int16_t cfg, ne10_int32_t inverse_fft, ne10_int32_t scaled_flag);
void (*ne10_fft_r2c_1d_int16) (ne10_fft_cpx_int16_t *fout, ne10_int16_t *fin, ne10_fft_r2c_cfg_int16_t cfg, ne10_int32_t scaled_flag);
void (*ne10_fft_c2r_1d_int16) (ne10_int16_t *fout, ne10_fft_cpx_int16_t *fin, ne10_fft_r2c_cfg_int16_t cfg, ne10_int32_t scaled_flag);

// FIR/IIR dummy pointers
void (*ne10_fir_float) (const ne10_fir_instance_f32_t * S, ne10_float32_t * pSrc, ne10_float32_t * pDst, ne10_uint32_t blockSize);
void (*ne10_fir_decimate_float) (const ne10_fir_decimate_instance_f32_t * S, ne10_float32_t * pSrc, ne10_float32_t * pDst, ne10_uint32_t blockSize);
void (*ne10_fir_interpolate_float) (const ne10_fir_interpolate_instance_f32_t * S, ne10_float32_t * pSrc, ne10_float32_t * pDst, ne10_uint32_t blockSize);
void (*ne10_fir_lattice_float) (const ne10_fir_lattice_instance_f32_t * S, ne10_float32_t * pSrc, ne10_float32_t * pDst, ne10_uint32_t blockSize);
void (*ne10_fir_sparse_float) (ne10_fir_sparse_instance_f32_t * S, ne10_float32_t * pSrc, ne10_float32_t * pDst, ne10_float32_t * pScratchIn, ne10_uint32_t blockSize);
void (*ne10_iir_lattice_float) (const ne10_iir_lattice_instance_f32_t * S, ne10_float32_t * pSrc, ne10_float32_t * pDst, ne10_uint32_t blockSize);

ne10_result_t ne10_init_dsp (ne10_int32_t is_NEON_available)
{
    // FORCE using the Generic C Implementation
    // We do this regardless of NEON availability because we deleted the assembly files

    ne10_fft_alloc_c2c_float32 = ne10_fft_alloc_c2c_float32_c;
    ne10_fft_c2c_1d_float32 = ne10_fft_c2c_1d_float32_c;
    ne10_fft_r2c_1d_float32 = ne10_fft_r2c_1d_float32_c;
    ne10_fft_c2r_1d_float32 = ne10_fft_c2r_1d_float32_c;

    // We do NOT assign the Int32/Int16 pointers because those functions do not exist anymore.
    // We do NOT assign the FIR/IIR pointers for the same reason.

    return NE10_OK;
}
