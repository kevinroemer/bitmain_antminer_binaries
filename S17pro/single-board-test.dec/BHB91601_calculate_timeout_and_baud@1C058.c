void BHB91601_calculate_timeout_and_baud()
{
  configuration *v0; // r4
  unsigned int v1; // r6
  unsigned int Freq1; // r5
  unsigned int v3; // r0
  unsigned int baud; // r2
  unsigned int v5; // r3

  LOWORD(v0) = (unsigned __int16)&Conf;
  v1 = calculate_core_number(256u);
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
      printf("%s: pattern_test_time = %d, error!!! \n", "BHB91601_calculate_timeout_and_baud", pattern_test_time);
      break;
  }

  v3 = gChain_Asic_Interval * (16777216 / v1) / Freq1;
  v0->Freq = Freq1;
  baud = v0->baud;
  v5 = cgpu.timeout_percent * v3 / 100;
  v0->timeout = v5;
  printf(
    "\n--- %s: baud = %d, timeout = 0x%08x = %d us, freq = %d\n",
    "BHB91601_calculate_timeout_and_baud",
    baud,
    v5,
    v5,
    Freq1);
}
