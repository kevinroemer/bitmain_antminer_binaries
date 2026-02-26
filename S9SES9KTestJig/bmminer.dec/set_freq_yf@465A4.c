void __cdecl set_freq_yf(float freq)
{
  float v1; // s0
  int v2; // r2
  int local_pll_index; // [sp+8h] [bp+8h]
  int chain; // [sp+Ch] [bp+Ch]

  local_pll_index = 0;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      v2 = chain;
      if ( !scanfreq_info.scan_finished[chain] )
      {
        if ( gUsePllList )
        {
          local_pll_index = get_index_from_high_pll_yf((int)v1);
        }

        change_high_pll_test(chain, *(float *)&local_pll_index, v2);
        open_core_BM1393_S11_single_board(chain);
      }
    }
  }
}
