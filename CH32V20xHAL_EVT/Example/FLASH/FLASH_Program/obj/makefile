################################################################################
# MRS Version: 3.0.0
# Automatically-generated file. Do not edit!
################################################################################
-include ../makefile.init

RM := rm -rf
FLAGS_C :=  -march=rv32imac_xw -mabi=ilp32 -msmall-data-limit=8 -msave-restore -fmax-errors=20 -Os -fmessage-length=0 -fsigned-char -ffunction-sections -fdata-sections -fno-common -Wunused -Wuninitialized -g -gdwarf-4 -DCH32V20X -DUSE_HAL_DRIVER -DUSE_FULL_LL_DRIVER -DUSE_FULL_ASSERT -I"c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Peripheral/Inc" -I"c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Example/GPIO/Toggle/User/Inc" -I"c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Core" -std=gnu99
FLAGS_C_FILE := .compile_c_flags

FLAGS_CPP :=  -march=rv32imac_xw -mabi=ilp32 -msmall-data-limit=8 -msave-restore -fmax-errors=20 -Os -fmessage-length=0 -fsigned-char -ffunction-sections -fdata-sections -fno-common -Wunused -Wuninitialized -g -gdwarf-4 -std=gnu++11 -fabi-version=0
FLAGS_CPP_FILE := .compile_cpp_flags

FLAGS_ASM :=  -march=rv32imac_xw -mabi=ilp32 -msmall-data-limit=8 -msave-restore -fmax-errors=20 -Os -fmessage-length=0 -fsigned-char -ffunction-sections -fdata-sections -fno-common -Wunused -Wuninitialized -g -gdwarf-4 -x assembler-with-cpp -DCH32V20X -I"c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Startup"
FLAGS_ASM_FILE := .compile_asm_flags

FLAGS_LD:=  -march=rv32imac_xw -mabi=ilp32 -msmall-data-limit=8 -msave-restore -fmax-errors=20 -Os -fmessage-length=0 -fsigned-char -ffunction-sections -fdata-sections -fno-common -Wunused -Wuninitialized -g -gdwarf-4 -T "c:\Users\OWNER\Desktop\CH32V203_HAL\HAL-CH32V20x-V1.0\Drivers\Ld\Link.ld" -nostartfiles -Xlinker --gc-sections -Wl,-Map,"GPIO-Toggle.map" --specs=nano.specs --specs=nosys.specs
FLAGS_LD_FILE := .ld_flags

$(FLAGS_C_FILE): FORCE
	@echo '$(FLAGS_C)' | cmp -s - $@ || echo '$(FLAGS_C)' > $@
$(FLAGS_CPP_FILE): FORCE
	@echo '$(FLAGS_CPP)' | cmp -s - $@ || echo '$(FLAGS_CPP)' > $@
$(FLAGS_ASM_FILE): FORCE
	@echo '$(FLAGS_ASM)' | cmp -s - $@ || echo '$(FLAGS_ASM)' > $@
$(FLAGS_LD_FILE): FORCE
	@echo '$(FLAGS_LD)' | cmp -s - $@ || echo '$(FLAGS_LD)' > $@
.PHONY: FORCE
FORCE:

# All of the sources participating in the build are defined here
-include sources.mk
-include User/Src/subdir.mk
-include Drivers/Startup/subdir.mk
-include Drivers/Peripheral/Src/subdir.mk
-include Drivers/Core/subdir.mk
-include objects.mk

ifneq ($(MAKECMDGOALS),clean)
ifneq ($(strip $(S_DEPS)),)
-include $(S_DEPS)
endif
ifneq ($(strip $(S_UPPER_DEPS)),)
-include $(S_UPPER_DEPS)
endif
ifneq ($(strip $(ASM_DEPS)),)
-include $(ASM_DEPS)
endif
ifneq ($(strip $(ASM_UPPER_DEPS)),)
-include $(ASM_UPPER_DEPS)
endif
ifneq ($(strip $(C_DEPS)),)
-include $(C_DEPS)
endif
endif

-include ../makefile.defs

SOURCES_LIST := .sources_list
$(SOURCES_LIST): FORCE
	@echo '$(C_SRCS) $(CPP_SRCS) $(S_UPPER_SRCS)' | tr ' ' '\n' | sort > $@.tmp
	@cmp -s $@.tmp $@ || mv $@.tmp $@
	@rm -f $@.tmp

LD_SCRIPTS := c:/Users/OWNER/Desktop/CH32V203_HAL/HAL-CH32V20x-V1.0/Drivers/Ld/Link.ld

# Add inputs and outputs from these tool invocations to the build variables 
SECONDARY_FLASH += \
GPIO-Toggle.hex \

SECONDARY_LIST += \
GPIO-Toggle.lst \

SECONDARY_SIZE += \
GPIO-Toggle.siz \


# All Target
all: 
	$(MAKE) --no-print-directory main-build 

main-build: GPIO-Toggle.elf secondary-outputs

# Tool invocations
GPIO-Toggle.elf: $(OBJS) $(USER_OBJS_ESCAPE) $(SOURCES_LIST) $(FLAGS_LD_FILE) $(LD_SCRIPTS)
	@	riscv32-wch-elf-gcc -march=rv32imac_xw -mabi=ilp32 -msmall-data-limit=8 -msave-restore -fmax-errors=20 -Os -fmessage-length=0 -fsigned-char -ffunction-sections -fdata-sections -fno-common -Wunused -Wuninitialized -g -gdwarf-4 -T "c:\Users\OWNER\Desktop\CH32V203_HAL\HAL-CH32V20x-V1.0\Drivers\Ld\Link.ld" -nostartfiles -Xlinker --gc-sections -Wl,-Map,"GPIO-Toggle.map" --specs=nano.specs --specs=nosys.specs -o "GPIO-Toggle.elf" $(OBJS) $(LIBS)
GPIO-Toggle.hex: GPIO-Toggle.elf
	@	riscv32-wch-elf-objcopy -O ihex "GPIO-Toggle.elf" "GPIO-Toggle.hex"
GPIO-Toggle.lst: GPIO-Toggle.elf
	@	riscv32-wch-elf-objdump --all-headers --demangle --disassemble -M xw "GPIO-Toggle.elf" > "GPIO-Toggle.lst"
GPIO-Toggle.siz: GPIO-Toggle.elf
	riscv32-wch-elf-size --format=berkeley "GPIO-Toggle.elf"

# Other Targets
clean:
	-$(RM) $(DIR_OBJS) $(SECONDARY_FLASH)$(SECONDARY_LIST)$(SECONDARY_SIZE) GPIO-Toggle.elf
	-$(RM) $(DIR_EXPANDS) $(CALLGRAPH_DOT)
	-$(RM) $(DIR_DEPS)
	-$(RM) $(FLAGS_C_FILE) $(FLAGS_CPP_FILE) $(FLAGS_ASM_FILE) $(FLAGS_LD_FILE) $(SOURCES_LIST)
secondary-outputs: $(SECONDARY_FLASH) $(SECONDARY_LIST) $(SECONDARY_SIZE)

.PHONY: all clean dependents

-include ../makefile.targets