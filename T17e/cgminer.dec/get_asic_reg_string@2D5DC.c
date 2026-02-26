const char *__cdecl get_asic_reg_string(unsigned __int8 reg)
{
  const char *v1; // r3

  switch ( reg )
  {
    case 0u:
      v1 = "CHIP_ADDRESS";
      break;

    case 4u:
      v1 = "HASH_RATE";
      break;

    case 8u:
      v1 = "PLL_PARAMETER";
      break;

    case 12u:
      v1 = "CHIP_NONCE_OFFSET";
      break;

    case 16u:
      v1 = "HASH_COUNTING_NUMBER";
      break;

    case 20u:
      v1 = "TICKET_MASK";
      break;

    case 24u:
      v1 = "MISC_CONTROL";
      break;

    case 28u:
      v1 = "GENERAL_I2C_COMMAND";
      break;

    case 32u:
      v1 = "ORDERED_CLOCK_ENABLE";
      break;

    case 56u:
      v1 = "TICKET_MASK_2";
      break;

    case 60u:
      v1 = "CORE_COMMAND";
      break;

    case 64u:
      v1 = "CORE_RESPONSE";
      break;

    case 68u:
      v1 = "EXTERNAL_TEMPERATURE_SENSOR_READ";
      break;

    case 72u:
      v1 = "ERROR_FLAG";
      break;

    case 76u:
      v1 = "NONCE_ERROR_COUNTER";
      break;

    case 80u:
      v1 = "NONCE_OVERFLOW_COUNTER";
      break;

    case 84u:
      v1 = "ANALOG_MUX_CONTROL";
      break;

    case 88u:
      v1 = "IO_DRIVE_STRENGTH_CONFIGURATION";
      break;

    case 92u:
      v1 = "TIME_OUT_CONTROL_REG";
      break;

    case 96u:
      v1 = "PLL1_PARAMETER";
      break;

    case 100u:
      v1 = "PLL2_PARAMETER";
      break;

    case 104u:
      v1 = "PLL3_PARAMETER";
      break;

    case 108u:
      v1 = "ORDERED_CLOCK_MONITOR";
      break;

    case 112u:
      v1 = "PLL0_DIVIDER";
      break;

    case 116u:
      v1 = "PLL1_DIVIDER";
      break;

    case 120u:
      v1 = "PLL2_DIVIDER";
      break;

    case 124u:
      v1 = "PLL3_DIVIDER";
      break;

    case 128u:
      v1 = "CLOCK_ORDER_0";
      break;

    case 132u:
      v1 = "CLOCK_ORDER_1";
      break;

    case 140u:
      v1 = "CLOCK_ORDER_STATUS";
      break;

    default:
      v1 = "UNKOWN REGISTER";
      break;
  }

  return v1;
}
