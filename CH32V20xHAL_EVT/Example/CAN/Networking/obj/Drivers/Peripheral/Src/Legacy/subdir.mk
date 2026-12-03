################################################################################
# MRS Version: 3.0.0
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Peripheral/Src/Legacy/ch32v20x_hal_can.c \
c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Peripheral/Src/Legacy/ch32v20x_hal_eth.c 

C_DEPS += \
./Drivers/Peripheral/Src/Legacy/ch32v20x_hal_can.d \
./Drivers/Peripheral/Src/Legacy/ch32v20x_hal_eth.d 

OBJS += \
./Drivers/Peripheral/Src/Legacy/ch32v20x_hal_can.o \
./Drivers/Peripheral/Src/Legacy/ch32v20x_hal_eth.o 

DIR_OBJS += \
./Drivers/Peripheral/Src/Legacy/*.o \

DIR_DEPS += \
./Drivers/Peripheral/Src/Legacy/*.d \

DIR_EXPANDS += \
./Drivers/Peripheral/Src/Legacy/*.271r.expand \


# Each subdirectory must supply rules for building sources it contributes
Drivers/Peripheral/Src/Legacy/ch32v20x_hal_can.o: c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Peripheral/Src/Legacy/ch32v20x_hal_can.c $(FLAGS_C_FILE)
	@	riscv32-wch-elf-gcc -march=rv32imac_xw -mabi=ilp32 -msmall-data-limit=8 -msave-restore -fmax-errors=20 -Os -fmessage-length=0 -fsigned-char -ffunction-sections -fdata-sections -fno-common -Wunused -Wuninitialized -g -gdwarf-4 -DCH32V20X -DUSE_HAL_DRIVER -DUSE_FULL_LL_DRIVER -I"c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Peripheral/Inc" -I"c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Example/GPIO/Toggle/User/Inc" -I"c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Core" -std=gnu99 -MMD -MP -MF"$(@:%.o=%.d)" -MT"$(@)" -c -o "$@" "$<"
Drivers/Peripheral/Src/Legacy/ch32v20x_hal_eth.o: c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Peripheral/Src/Legacy/ch32v20x_hal_eth.c $(FLAGS_C_FILE)
	@	riscv32-wch-elf-gcc -march=rv32imac_xw -mabi=ilp32 -msmall-data-limit=8 -msave-restore -fmax-errors=20 -Os -fmessage-length=0 -fsigned-char -ffunction-sections -fdata-sections -fno-common -Wunused -Wuninitialized -g -gdwarf-4 -DCH32V20X -DUSE_HAL_DRIVER -DUSE_FULL_LL_DRIVER -I"c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Peripheral/Inc" -I"c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Example/GPIO/Toggle/User/Inc" -I"c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Core" -std=gnu99 -MMD -MP -MF"$(@:%.o=%.d)" -MT"$(@)" -c -o "$@" "$<"

