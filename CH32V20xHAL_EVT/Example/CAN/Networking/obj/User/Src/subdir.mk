################################################################################
# MRS Version: 2.5.71
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../User/Src/ch32v20x_hal_msp.c \
../User/Src/ch32v20x_it.c \
../User/Src/main.c \
../User/Src/syscalls.c \
../User/Src/sysmem.c \
../User/Src/system_ch32v20x.c 

C_DEPS += \
./User/Src/ch32v20x_hal_msp.d \
./User/Src/ch32v20x_it.d \
./User/Src/main.d \
./User/Src/syscalls.d \
./User/Src/sysmem.d \
./User/Src/system_ch32v20x.d 

OBJS += \
./User/Src/ch32v20x_hal_msp.o \
./User/Src/ch32v20x_it.o \
./User/Src/main.o \
./User/Src/syscalls.o \
./User/Src/sysmem.o \
./User/Src/system_ch32v20x.o 

DIR_OBJS += \
./User/Src/*.o \

DIR_DEPS += \
./User/Src/*.d \

DIR_EXPANDS += \
./User/Src/*.271r.expand \


# Each subdirectory must supply rules for building sources it contributes
User/Src/%.o: ../User/Src/%.c $(FLAGS_C_FILE)
	@	riscv32-wch-elf-gcc -march=rv32imac_xw -mabi=ilp32 -msmall-data-limit=8 -msave-restore -fmax-errors=20 -Os -fmessage-length=0 -fsigned-char -ffunction-sections -fdata-sections -fno-common -Wunused -Wuninitialized -g -gdwarf-4 -DCH32V20X -DUSE_HAL_DRIVER -DUSE_FULL_LL_DRIVER -DUSE_FULL_ASSERT -I"c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Peripheral/Inc" -I"c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Example/CAN/Networking/User/Inc" -I"c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Core" -std=gnu99 -MMD -MP -MF"$(@:%.o=%.d)" -MT"$(@)" -c -o "$@" "$<"

