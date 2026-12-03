################################################################################
# MRS Version: 2.5.71
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Core/core_riscv.c 

C_DEPS += \
./Drivers/Core/core_riscv.d 

OBJS += \
./Drivers/Core/core_riscv.o 

DIR_OBJS += \
./Drivers/Core/*.o \

DIR_DEPS += \
./Drivers/Core/*.d \

DIR_EXPANDS += \
./Drivers/Core/*.271r.expand \


# Each subdirectory must supply rules for building sources it contributes
Drivers/Core/core_riscv.o: c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Core/core_riscv.c $(FLAGS_C_FILE)
	@	riscv32-wch-elf-gcc -march=rv32imac_xw -mabi=ilp32 -msmall-data-limit=8 -msave-restore -fmax-errors=20 -Os -fmessage-length=0 -fsigned-char -ffunction-sections -fdata-sections -fno-common -Wunused -Wuninitialized -g -gdwarf-4 -DCH32V20X -DUSE_HAL_DRIVER -DUSE_FULL_LL_DRIVER -DUSE_FULL_ASSERT -I"c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Peripheral/Inc" -I"c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Example/CAN/Networking/User/Inc" -I"c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Core" -std=gnu99 -MMD -MP -MF"$(@:%.o=%.d)" -MT"$(@)" -c -o "$@" "$<"

