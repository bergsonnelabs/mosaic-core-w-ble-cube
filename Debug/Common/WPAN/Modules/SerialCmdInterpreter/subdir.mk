################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Projects/Common/WPAN/Modules/SerialCmdInterpreter/serial_cmd_interpreter.c 

OBJS += \
./Common/WPAN/Modules/SerialCmdInterpreter/serial_cmd_interpreter.o 

C_DEPS += \
./Common/WPAN/Modules/SerialCmdInterpreter/serial_cmd_interpreter.d 


# Each subdirectory must supply rules for building sources it contributes
Common/WPAN/Modules/SerialCmdInterpreter/serial_cmd_interpreter.o: /Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Projects/Common/WPAN/Modules/SerialCmdInterpreter/serial_cmd_interpreter.c Common/WPAN/Modules/SerialCmdInterpreter/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m33 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32WBA55xx -DUSE_FULL_LL_DRIVER -DBLE -c -I../Core/Inc -I../System/Interfaces -I../System/Modules -I../System/Config/Log -I../System/Config/LowPower -I../System/Config/Debug_GPIO -I../STM32_WPAN/App -I../STM32_WPAN/Target -I../System/Config/Flash -I../System/Config/ADC_Ctrl -I../System/Config/CRC_Ctrl -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Drivers/STM32WBAxx_HAL_Driver/Inc -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Drivers/STM32WBAxx_HAL_Driver/Inc/Legacy -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Utilities/trace/adv_trace -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Projects/Common/WPAN/Interfaces -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Projects/Common/WPAN/Modules -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Projects/Common/WPAN/Modules/BasicAES -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Projects/Common/WPAN/Modules/Flash -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Projects/Common/WPAN/Modules/MemoryManager -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Projects/Common/WPAN/Modules/Nvm -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Projects/Common/WPAN/Modules/RTDebug -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Projects/Common/WPAN/Modules/SerialCmdInterpreter -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Projects/Common/WPAN/Modules/Log -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Utilities/misc -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Utilities/sequencer -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Utilities/tim_serv -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Utilities/lpm/tiny_lpm -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN/link_layer/ll_cmd_lib/config/ble_basic -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN/ble/svc/Src -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Drivers/CMSIS/Device/ST/STM32WBAxx/Include -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN/link_layer/ll_cmd_lib/inc -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN/link_layer/ll_cmd_lib/inc/_40nm_reg_files -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN/link_layer/ll_cmd_lib/inc/ot_inc -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN/link_layer/ll_sys/inc -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN/ble -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN/ble/stack/include -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN/ble/stack/include/auto -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Middlewares/ST/STM32_WPAN/ble/svc/Inc -I/Users/jonathanfiene/STM32Cube/Repository/STM32Cube_FW_WBA_V1.6.1/Drivers/CMSIS/Include -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"Common/WPAN/Modules/SerialCmdInterpreter/serial_cmd_interpreter.d" -MT"$@" --specs=nano.specs -mfpu=fpv5-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-Common-2f-WPAN-2f-Modules-2f-SerialCmdInterpreter

clean-Common-2f-WPAN-2f-Modules-2f-SerialCmdInterpreter:
	-$(RM) ./Common/WPAN/Modules/SerialCmdInterpreter/serial_cmd_interpreter.cyclo ./Common/WPAN/Modules/SerialCmdInterpreter/serial_cmd_interpreter.d ./Common/WPAN/Modules/SerialCmdInterpreter/serial_cmd_interpreter.o ./Common/WPAN/Modules/SerialCmdInterpreter/serial_cmd_interpreter.su

.PHONY: clean-Common-2f-WPAN-2f-Modules-2f-SerialCmdInterpreter

