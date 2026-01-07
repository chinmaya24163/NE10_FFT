################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../src/NE10/dsp/test/test_main.c \
../src/NE10/dsp/test/test_suite_fft_float32.c \
../src/NE10/dsp/test/test_suite_fft_int16.c \
../src/NE10/dsp/test/test_suite_fft_int32.c \
../src/NE10/dsp/test/test_suite_fir.c \
../src/NE10/dsp/test/test_suite_fir_decimate.c \
../src/NE10/dsp/test/test_suite_fir_interpolate.c \
../src/NE10/dsp/test/test_suite_fir_lattice.c \
../src/NE10/dsp/test/test_suite_fir_sparse.c \
../src/NE10/dsp/test/test_suite_iir.c 

OBJS += \
./src/NE10/dsp/test/test_main.o \
./src/NE10/dsp/test/test_suite_fft_float32.o \
./src/NE10/dsp/test/test_suite_fft_int16.o \
./src/NE10/dsp/test/test_suite_fft_int32.o \
./src/NE10/dsp/test/test_suite_fir.o \
./src/NE10/dsp/test/test_suite_fir_decimate.o \
./src/NE10/dsp/test/test_suite_fir_interpolate.o \
./src/NE10/dsp/test/test_suite_fir_lattice.o \
./src/NE10/dsp/test/test_suite_fir_sparse.o \
./src/NE10/dsp/test/test_suite_iir.o 

C_DEPS += \
./src/NE10/dsp/test/test_main.d \
./src/NE10/dsp/test/test_suite_fft_float32.d \
./src/NE10/dsp/test/test_suite_fft_int16.d \
./src/NE10/dsp/test/test_suite_fft_int32.d \
./src/NE10/dsp/test/test_suite_fir.d \
./src/NE10/dsp/test/test_suite_fir_decimate.d \
./src/NE10/dsp/test/test_suite_fir_interpolate.d \
./src/NE10/dsp/test/test_suite_fir_lattice.d \
./src/NE10/dsp/test/test_suite_fir_sparse.d \
./src/NE10/dsp/test/test_suite_iir.d 


# Each subdirectory must supply rules for building sources it contributes
src/NE10/dsp/test/%.o: ../src/NE10/dsp/test/%.c
	@echo 'Building file: $<'
	@echo 'Invoking: ARM v7 gcc compiler'
	arm-none-eabi-gcc -Wall -O0 -g3 -c -fmessage-length=0 -MT"$@" -mcpu=cortex-a9 -mfpu=vfpv3 -mfloat-abi=hard -I../../fft_app_bsp/ps7_cortexa9_0/include -MMD -MP -MF"$(@:%.o=%.d)" -MT"$(@)" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


