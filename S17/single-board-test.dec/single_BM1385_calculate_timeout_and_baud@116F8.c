void single_BM1385_calculate_timeout_and_baud()
{
  configuration *v0; // r4
  unsigned int v1; // r6
  unsigned int Freq1; // r5
  unsigned int v3; // r3
  unsigned int v4; // r0

  LOWORD(v0) = (unsigned __int16)&Conf;
  printf("\n--- %s\n", "single_BM1385_calculate_timeout_and_baud");
  v1 = calculate_core_number(50u);
  switch ( pattern_test_time )
  {
    case 0u:
      HIWORD(v0) = (unsigned int)&Conf >> 16;
      Freq1 = v0->Freq1;
      break;

    case 1u:
      HIWORD(v0) = (unsigned int)&Conf >> 16;
      Freq1 = v0->Freq2;
      break;

    case 2u:
      HIWORD(v0) = (unsigned int)&Conf >> 16;
      Freq1 = v0->Freq3;
      break;

    case 3u:
      HIWORD(v0) = (unsigned int)&Conf >> 16;
      Freq1 = v0->Freq4;
      break;

    case 4u:
      HIWORD(v0) = (unsigned int)&Conf >> 16;
      Freq1 = v0->Freq5;
      break;

    case 5u:
      HIWORD(v0) = (unsigned int)&Conf >> 16;
      Freq1 = v0->Freq6;
      break;

    case 6u:
      HIWORD(v0) = (unsigned int)&Conf >> 16;
      Freq1 = v0->Freq7;
      break;

    case 7u:
      HIWORD(v0) = (unsigned int)&Conf >> 16;
      Freq1 = v0->Freq8;
      break;

    case 8u:
      HIWORD(v0) = (unsigned int)&Conf >> 16;
      Freq1 = v0->Freq9;
      break;

    default:
      HIWORD(v0) = (unsigned int)&Conf >> 16;
      Freq1 = 0;
      printf("%s: pattern_test_time = %d, error!!! \n", "single_BM1385_calculate_timeout_and_baud", pattern_test_time);
      break;
  }

  v3 = 95 * (gChain_Asic_Interval * (16777216 / v1) / Freq1) / 100;
  v0->timeout = v3;
  v4 = 3125000 / ((((unsigned int)&gAsic_Core_Nonce_Num[2][102][9] + 2) / v3) << 9) - 1;
  v0->Freq = Freq1;
  if ( v4 <= 26 )
  {
    v0->baud = v4;
  }
  else
  {
    v3 = 26;
  }

  if ( v4 > 26 )
  {
    v0->baud = v3;
  }

  v0->timeout = 10000;
}
