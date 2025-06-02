################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../System/Config/Debug_GPIO/app_debug.c 

OBJS += \
./System/Config/Debug_GPIO/app_debug.o 

C_DEPS += \
./System/Config/Debug_GPIO/app_debug.d 


# Each subdirectory must supply rules for building sources it contributes
System/Config/Debug_GPIO/%.o System/Config/Debug_GPIO/%.su System/Config/Debug_GPIO/%.cyclo: ../System/Config/Debug_GPIO/%.c System/Config/Debug_GPIO/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m33 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32WBA55xx -DUSE_FULL_LL_DRIVER -DBLE -c -I../Core/Inc -I../System/Interfaces -I../System/Modules -I../System/Config/Log -I../System/Config/LowPower -I../System/Config/Debug_GPIO -I../STM32_WPAN/App -I../STM32_WPAN/Target -I../System/Config/Flash -I../System/Config/ADC_Ctrl -I../System/Config/CRC_Ctrl -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Drivers/STM32WBAxx_HAL_Driver/Inc -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Drivers/STM32WBAxx_HAL_Driver/Inc/Legacy -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Utilities/trace/adv_trace -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Projects/Common/WPAN/Interfaces -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Projects/Common/WPAN/Modules -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Projects/Common/WPAN/Modules/BasicAES -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Projects/Common/WPAN/Modules/Flash -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Projects/Common/WPAN/Modules/MemoryManager -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Projects/Common/WPAN/Modules/Nvm -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Projects/Common/WPAN/Modules/RTDebug -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Projects/Common/WPAN/Modules/SerialCmdInterpreter -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Projects/Common/WPAN/Modules/Log -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Utilities/misc -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Utilities/sequencer -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Utilities/tim_serv -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Utilities/lpm/tiny_lpm -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN/link_layer/ll_cmd_lib/config/ble_basic -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN/ble/svc/Src -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Drivers/CMSIS/Device/ST/STM32WBAxx/Include -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN/link_layer/ll_cmd_lib/inc -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN/link_layer/ll_cmd_lib/inc/_40nm_reg_files -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN/link_layer/ll_cmd_lib/inc/ot_inc -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN/link_layer/ll_sys/inc -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN/ble -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN/ble/stack/include -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN/ble/stack/include/auto -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN/ble/svc/Inc -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Drivers/CMSIS/Include -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv5-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-System-2f-Config-2f-Debug_GPIO

clean-System-2f-Config-2f-Debug_GPIO:
	-$(RM) ./System/Config/Debug_GPIO/app_debug.cyclo ./System/Config/Debug_GPIO/app_debug.d ./System/Config/Debug_GPIO/app_debug.o ./System/Config/Debug_GPIO/app_debug.su

.PHONY: clean-System-2f-Config-2f-Debug_GPIO

