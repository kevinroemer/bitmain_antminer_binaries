int get_eco_mode_ideal_rate()
{
  int v0; // r3
  int pll_index_for_lowpower_mode; // r0
  int v3; // [sp+4h] [bp+4h]
  int j; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  v3 = 0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) == 1 )
    {
      for ( j = 0; j <= 83; ++j )
      {
        if ( (int)chain_badcore_num[256 * i + j] <= 14 )
        {
          LOBYTE(v0) = j & 3;
          if ( j <= 0 )
          {
            v0 = -(-j & 3);
          }

          pll_index_for_lowpower_mode = get_pll_index_for_lowpower_mode(
                                          ((int)*((unsigned __int8 *)&chain_pic_buf + 128 * i + j / 4 + 91) >> (2 * v0))
                                        & 3);
          v3 += (114 - chain_badcore_num[256 * i + j]) * atoi((&freq_pll_1385)[4 * pll_index_for_lowpower_mode]);
        }
      }
    }
  }

  return v3 / 1000;
}
