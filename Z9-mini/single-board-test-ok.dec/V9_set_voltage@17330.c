int __fastcall V9_set_voltage(unsigned __int8 a1, unsigned __int8 a2, char a3)
{
  unsigned int v7; // [sp+2Ch] [bp+1Ch]

  switch ( pattern_test_time )
  {
    case 0:
      v7 = dword_145654;
      break;

    case 1:
      v7 = dword_145658;
      break;

    case 2:
      v7 = dword_14565C;
      break;

    case 3:
      v7 = dword_145660;
      break;

    case 4:
      v7 = dword_145664;
      break;

    case 5:
      v7 = dword_145668;
      break;

    case 6:
      v7 = dword_14566C;
      break;

    case 7:
      v7 = unk_145670;
      break;

    case 8:
      v7 = dword_145674;
      break;

    default:
      v7 = dword_145654;
      printf("\n--- %s: Can't find voltage%d\n", (const char *)(unsigned __int8)pattern_test_time, 0);
      break;
  }

  if ( a3 )
  {
    v7 += dword_1456A8;
  }

  printf(
    "\n--- %s: real voltage = %d, temp_voltage = %.6f, Pic_Voltage = %d\n",
    "V9_set_voltage",
    v7,
    1915.49767 - (double)v7 * 166.333333 / 100.0,
    (unsigned int)(1915.49767 - (double)v7 * 166.333333 / 100.0));
  set_PIC16F1704_voltage(a1, a2, (unsigned int)(1915.49767 - (double)v7 * 166.333333 / 100.0));
  return usleep(100000u);
}
