int V9_calculate_timeout_and_baud()
{
  int result; // r0
  unsigned int v1; // [sp+Ch] [bp+4h]
  unsigned int v2; // [sp+14h] [bp+Ch]

  v2 = 0;
  v1 = calculate_core_number(50u);
  switch ( pattern_test_time )
  {
    case 0:
      v2 = dword_145600;
      break;

    case 1:
      v2 = dword_145604;
      break;

    case 2:
      v2 = dword_145608;
      break;

    case 3:
      v2 = dword_14560C;
      break;

    case 4:
      v2 = dword_145610;
      break;

    case 5:
      v2 = dword_145614;
      break;

    case 6:
      v2 = dword_145618;
      break;

    case 7:
      v2 = dword_14561C;
      break;

    case 8:
      v2 = dword_145620;
      break;

    default:
      printf(
        "%s: pattern_test_time = %d, error!!! \n",
        "V9_calculate_timeout_and_baud",
        (unsigned __int8)pattern_test_time);
      break;
  }

  dword_14567C = 95 * (gChain_Asic_Interval * (16777216 / v1) / v2) / 100;
  dword_1456B8 = 3125000 / ((1666666u / dword_14567C) << 9) - 1;
  if ( (unsigned int)dword_1456B8 > 26 )
  {
    dword_1456B8 = 26;
  }

  if ( (unsigned int)dword_1456B8 <= 26 )
  {
    dword_1456B8 = dword_1456B8 != 0;
  }

  result = printf(
             "\n--- %s: baud = %d, timeout = 0x%08x = %d\n",
             "V9_calculate_timeout_and_baud",
             dword_1456B8,
             dword_14567C,
             dword_14567C);
  dword_1455FC = v2;
  return result;
}
