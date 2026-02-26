int __fastcall V9_set_voltage(unsigned __int8 a1, unsigned __int8 a2, char a3)
{
  unsigned int v7; // [sp+2Ch] [bp+1Ch]

  switch ( pattern_test_time )
  {
    case 0:
      v7 = dword_146558;
      break;

    case 1:
      v7 = dword_14655C;
      break;

    case 2:
      v7 = dword_146560;
      break;

    case 3:
      v7 = dword_146564;
      break;

    case 4:
      v7 = dword_146568;
      break;

    case 5:
      v7 = dword_14656C;
      break;

    case 6:
      v7 = dword_146570;
      break;

    case 7:
      v7 = unk_146574;
      break;

    case 8:
      v7 = dword_146578;
      break;

    default:
      v7 = dword_146558;
      printf("\n--- %s: Can't find voltage%d\n", (const char *)(unsigned __int8)pattern_test_time, 0);
      break;
  }

  if ( a3 )
  {
    v7 += dword_1465AC;
  }

  printf(
    "\n--- %s: real voltage = %d, temp_voltage = %.6f, Pic_Voltage = %d\n",
    "V9_set_voltage",
    v7,
    1742.06996 - (double)v7 * 152.134146 / 100.0,
    (unsigned int)(1742.06996 - (double)v7 * 152.134146 / 100.0));
  set_PIC16F1704_voltage(a1, a2, (unsigned int)(1742.06996 - (double)v7 * 152.134146 / 100.0));
  return usleep(100000u);
}
