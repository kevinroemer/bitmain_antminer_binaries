char *__fastcall push_info_when_new_voltage(char *result, int a2, int a3, char a4)
{
  int v4; // r2
  char *src; // [sp+Ch] [bp+Ch]
  char v7[4]; // [sp+14h] [bp+14h] BYREF

  src = result;
  if ( a4 )
  {
    test_vol_pre_7563 = 0;
  }

  if ( !test_vol_pre_7563 )
  {
    result = (char *)getBoardTestVoltageAndFreq(0, &test_vol_pre_7563, v7);
  }

  if ( test_vol_pre_7563 != a3 )
  {
    v4 = scan_vol_level_num++;
    memcpy((char *)&g_freq_info_all_vol_level + (_DWORD)&off_585DC * v4, src, (size_t)&off_585DC);
    memset(src + 16392, 0, 327680u);
    memset(src + 344200, 0, 1280u);
    result = (char *)memset(src + 344072, 0, 64u);
    test_vol_pre_7563 = a3;
  }

  return result;
}
