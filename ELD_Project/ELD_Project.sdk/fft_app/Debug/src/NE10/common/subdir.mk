################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../src/NE10/common/NE10_mask_table.c 

OBJS += \
./src/NE10/common/NE10_mask_table.o 

C_DEPS += \
./src/NE10/common/NE10_mask_table.d 


# Each subdirectory must supply rules for building sources it contributes
src/NE10/common/%.o: ../src/NE10/common/%.c
	@echo 'Building file: $<'
	@echo 'Invoking: ARM v7 gcc compiler'
	arm-none-eabi-gcc -Wall -O0 -g3 -I"D:\ELD_LAB\LAB_9_HW_2\ELD_Project\ELD_Project.sdk\fft_app\src\NE10\inc" -I"D:\ELD_LAB\LAB_9_HW_2\ELD_Project\ELD_Project.sdk\fft_app\src\NE10\dsp" -I"D:\ELD_LAB\LAB_9_HW_2\ELD_Project\ELD_Project.sdk\fft_app\src\NE10\common" -c -fmessage-length=0 -MT"$@" -mcpu=cortex-a9 -mfpu=vfpv3 -mfloat-abi=hard -I../../fft_app_bsp/ps7_cortexa9_0/include -MMD -MP -MF"$(@:%.o=%.d)" -MT"$(@)" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


