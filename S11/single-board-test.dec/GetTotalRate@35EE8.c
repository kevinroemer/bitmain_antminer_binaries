int __fastcall GetTotalRate(int a1)
{
  int v2; // r4
  int v4; // [sp+4h] [bp+4h]
  int j; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  v4 = 0;
  if ( is_S11(a1) || is_S9_Hydro(0) || is_S9i() )
  {
    if ( !total_hash_rate )
    {
      total_hash_rate = get_ideal_rate_from_eeprom();
    }

    return total_hash_rate;
  }
  else
  {
    for ( i = 0; i <= 15; ++i )
    {
      if ( (int)last_success_freq[256 * i] > 0 )
      {
        for ( j = 0; j <= 83; ++j )
        {
          v2 = atoi((&freq_pll_1385)[4 * last_success_freq[256 * i + j]]);
          v4 += getChainAsicGoodCoreNum(i, j) * v2;
        }
      }
    }

    return v4 / 1000;
  }
}
