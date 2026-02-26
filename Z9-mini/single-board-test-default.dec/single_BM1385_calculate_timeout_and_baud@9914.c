unsigned int single_BM1385_calculate_timeout_and_baud()
{
  unsigned int result; // r0
  unsigned int v1; // [sp+4h] [bp+4h]
  unsigned int v2; // [sp+Ch] [bp+Ch]

  v2 = 0;
  printf("\n--- %s\n", "single_BM1385_calculate_timeout_and_baud");
  v1 = calculate_core_number(50);
  switch ( pattern_test_time )
  {
    case 0:
      v2 = dword_146504;
      break;

    case 1:
      v2 = dword_146508;
      break;

    case 2:
      v2 = dword_14650C;
      break;

    case 3:
      v2 = dword_146510;
      break;

    case 4:
      v2 = dword_146514;
      break;

    case 5:
      v2 = dword_146518;
      break;

    case 6:
      v2 = dword_14651C;
      break;

    case 7:
      v2 = dword_146520;
      break;

    case 8:
      v2 = dword_146524;
      break;

    default:
      printf(
        "%s: pattern_test_time = %d, error!!! \n",
        "single_BM1385_calculate_timeout_and_baud",
        (unsigned __int8)pattern_test_time);
      break;
  }

  dword_146580 = 95 * (gChain_Asic_Interval * (16777216 / v1) / v2) / 100;
  result = 3125000 / ((1666666u / dword_146580) << 9);
  dword_1465BC = result - 1;
  if ( result - 1 > 26 )
  {
    dword_1465BC = 26;
  }

  dword_146500 = v2;
  dword_146580 = 10000;
  return result;
}
