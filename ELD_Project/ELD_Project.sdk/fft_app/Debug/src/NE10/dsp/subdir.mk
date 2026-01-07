################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../src/NE10/dsp/NE10_fft.c \
../src/NE10/dsp/NE10_fft_float32.c \
../src/NE10/dsp/NE10_fft_generic_float32.c \
../src/NE10/dsp/NE10_fft_int16.c \
../src/NE10/dsp/NE10_fir.c \
../src/NE10/dsp/NE10_fir_init.c \
../src/NE10/dsp/NE10_iir.c \
../src/NE10/dsp/NE10_iir_init.c \
../src/NE10/dsp/NE10_init_dsp.c \
../src/NE10/dsp/NE10_rfft_float32.c 

OBJS += \
./src/NE10/dsp/NE10_fft.o \
./src/NE10/dsp/NE10_fft_float32.o \
./src/NE10/dsp/NE10_fft_generic_float32.o \
./src/NE10/dsp/NE10_fft_int16.o \
./src/NE10/dsp/NE10_fir.o \
./src/NE10/dsp/NE10_fir_init.o \
./src/NE10/dsp/NE10_iir.o \
./src/NE10/dsp/NE10_iir_init.o \
./src/NE10/dsp/NE10_init_dsp.o \
./src/NE10/dsp/NE10_rfft_float32.o 

C_DEPS += \
./src/NE10/dsp/NE10_fft.d \
./src/NE10/dsp/NE10_fft_float32.d \
./src/NE10/dsp/NE10_fft_generic_float32.d \
./src/NE10/dsp/NE10_fft_int16.d \
./src/NE10/dsp/NE10_fir.d \
./src/NE10/dsp/NE10_fir_init.d \
./src/NE10/dsp/NE10_iir.d \
./src/NE10/dsp/NE10_iir_init.d \
./src/NE10/dsp/NE10_init_dsp.d \
./src/NE10/dsp/NE10_rfft_float32.d 


# Each subdirectory must supply rules for building sources it contributes
src/NE10/dsp/%.o: ../src/NE10/dsp/%.c
	@echo 'Building file: $<'
	@echo 'Invoking: ARM v7 gcc compiler'
	arm-none-eabi-gcc -Wall -O0 -g3 -I"D:\ELD_LAB\LAB_9_HW_2\ELD_Project\ELD_Project.sdk\fft_app\src\NE10\inc" -I"D:\ELD_LAB\LAB_9_HW_2\ELD_Project\ELD_Project.sdk\fft_app\src\NE10\dsp" -I"D:\ELD_LAB\LAB_9_HW_2\ELD_Project\ELD_Project.sdk\fft_app\src\NE10\common" -c -fmessage-length=0 -MT"$@" -mcpu=cortex-a9 -mfpu=vfpv3 -mfloat-abi=hard -I../../fft_app_bsp/ps7_cortexa9_0/include -MMD -MP -MF"$(@:%.o=%.d)" -MT"$(@)" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


