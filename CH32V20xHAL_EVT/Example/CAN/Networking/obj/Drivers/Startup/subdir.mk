################################################################################
# MRS Version: 2.5.71
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
S_UPPER_SRCS += \
c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Startup/startup_ch32v20x_D6.S 

S_UPPER_DEPS += \
./Drivers/Startup/startup_ch32v20x_D6.d 

OBJS += \
./Drivers/Startup/startup_ch32v20x_D6.o 

DIR_OBJS += \
./Drivers/Startup/*.o \

DIR_DEPS += \
./Drivers/Startup/*.d \

DIR_EXPANDS += \
./Drivers/Startup/*.271r.expand \


# Each subdirectory must supply rules for building sources it contributes
Drivers/Startup/startup_ch32v20x_D6.o: c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Startup/startup_ch32v20x_D6.S $(FLAGS_ASM_FILE)
	@	riscv32-wch-elf-gcc -march=rv32imac_xw -mabi=ilp32 -msmall-data-limit=8 -msave-restore -fmax-errors=20 -Os -fmessage-length=0 -fsigned-char -ffunction-sections -fdata-sections -fno-common -Wunused -Wuninitialized -g -gdwarf-4 -x assembler-with-cpp -DCH32V20X -I"c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Startup" -MMD -MP -MF"$(@:%.o=%.d)" -MT"$(@)" -c -o "$@" "$<"

