################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

-include ../makefile.init

RM := rm -rf

# All of the sources participating in the build are defined here
-include sources.mk
-include Drivers/STM32F1xx_HAL_Driver/Src/subdir.mk
-include Core/Startup/subdir.mk
-include Core/Src/subdir.mk
-include objects.mk

ifneq ($(MAKECMDGOALS),clean)
ifneq ($(strip $(S_DEPS)),)
-include $(S_DEPS)
endif
ifneq ($(strip $(S_UPPER_DEPS)),)
-include $(S_UPPER_DEPS)
endif
ifneq ($(strip $(C_DEPS)),)
-include $(C_DEPS)
endif
endif

-include ../makefile.defs

OPTIONAL_TOOL_DEPS := \
$(wildcard ../makefile.defs) \
$(wildcard ../makefile.init) \
$(wildcard ../makefile.targets) \


BUILD_ARTIFACT_NAME := SPI AND I2C INTERFACING
BUILD_ARTIFACT_EXTENSION := elf
BUILD_ARTIFACT_PREFIX :=
BUILD_ARTIFACT := $(BUILD_ARTIFACT_PREFIX)$(BUILD_ARTIFACT_NAME)$(if $(BUILD_ARTIFACT_EXTENSION),.$(BUILD_ARTIFACT_EXTENSION),)

# Add inputs and outputs from these tool invocations to the build variables 
EXECUTABLES += \
SPI\ AND\ I2C\ INTERFACING.elf \

MAP_FILES += \
SPI\ AND\ I2C\ INTERFACING.map \

SIZE_OUTPUT += \
default.size.stdout \

OBJDUMP_LIST += \
SPI\ AND\ I2C\ INTERFACING.list \

OBJCOPY_BIN += \
SPI\ AND\ I2C\ INTERFACING.bin \


# All Target
all: main-build

# Main-build Target
main-build: SPI\ AND\ I2C\ INTERFACING.elf secondary-outputs

# Tool invocations
SPI\ AND\ I2C\ INTERFACING.elf SPI\ AND\ I2C\ INTERFACING.map: $(OBJS) $(USER_OBJS) C:\Users\sathi\STM32CubeIDE\workspace_1.18.0\SPI\ AND\ I2C\ INTERFACING\STM32F107VCTX_FLASH.ld makefile objects.list $(OPTIONAL_TOOL_DEPS)
	arm-none-eabi-gcc -o "SPI AND I2C INTERFACING.elf" @"objects.list" $(USER_OBJS) $(LIBS) -mcpu=cortex-m3 -T"C:\Users\sathi\STM32CubeIDE\workspace_1.18.0\SPI AND I2C INTERFACING\STM32F107VCTX_FLASH.ld" --specs=nosys.specs -Wl,-Map="SPI AND I2C INTERFACING.map" -Wl,--gc-sections -static --specs=nano.specs -mfloat-abi=soft -mthumb -Wl,--start-group -lc -lm -Wl,--end-group
	@echo 'Finished building target: $@'
	@echo ' '

default.size.stdout: $(EXECUTABLES) makefile objects.list $(OPTIONAL_TOOL_DEPS)
	arm-none-eabi-size  $(EXECUTABLES)
	@echo 'Finished building: $@'
	@echo ' '

SPI\ AND\ I2C\ INTERFACING.list: $(EXECUTABLES) makefile objects.list $(OPTIONAL_TOOL_DEPS)
	arm-none-eabi-objdump -h -S $(EXECUTABLES) > "SPI AND I2C INTERFACING.list"
	@echo 'Finished building: $@'
	@echo ' '

SPI\ AND\ I2C\ INTERFACING.bin: $(EXECUTABLES) makefile objects.list $(OPTIONAL_TOOL_DEPS)
	arm-none-eabi-objcopy  -O binary $(EXECUTABLES) "SPI AND I2C INTERFACING.bin"
	@echo 'Finished building: $@'
	@echo ' '

# Other Targets
clean:
	-$(RM) SPI\ AND\ I2C\ INTERFACING.bin SPI\ AND\ I2C\ INTERFACING.elf SPI\ AND\ I2C\ INTERFACING.list SPI\ AND\ I2C\ INTERFACING.map SPI\\ AND\\ I2C\\ INTERFACING.elf default.size.stdout
	-@echo ' '

secondary-outputs: $(SIZE_OUTPUT) $(OBJDUMP_LIST) $(OBJCOPY_BIN)

fail-specified-linker-script-missing:
	@echo 'Error: Cannot find the specified linker script. Check the linker settings in the build configuration.'
	@exit 2

warn-no-linker-script-specified:
	@echo 'Warning: No linker script specified. Check the linker settings in the build configuration.'

.PHONY: all clean dependents main-build fail-specified-linker-script-missing warn-no-linker-script-specified

-include ../makefile.targets
