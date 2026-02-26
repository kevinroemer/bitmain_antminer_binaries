const char *__cdecl get_asic_core_reg_string(unsigned __int8 reg)
{
  const char *v1; // r3

  switch ( reg )
  {
    case 0u:
      v1 = "CLOCK_DELAY_CTRL";
      break;

    case 1u:
      v1 = "PRO_MONI_CTRL";
      break;

    case 2u:
      v1 = "PRO_MONI_DATA";
      break;

    case 3u:
      v1 = "CORE_ERROR";
      break;

    case 4u:
      v1 = "CLOCK_EN_CTRL";
      break;

    case 5u:
      v1 = "HASH_CLOCK_CTRL";
      break;

    case 6u:
      v1 = "HASH_CLOCK_CNT";
      break;

    case 7u:
      v1 = "SWEEP_CNTRL";
      break;

    default:
      v1 = "UNKNOWN CORE REGISTER";
      break;
  }

  return v1;
}
