void __cdecl set_pll(float pll_value)
{
  float v1; // s0
  int local_pll_index; // [sp+8h] [bp+8h]
  uint8_t chain; // [sp+Fh] [bp+Fh]

  local_pll_index = 0;
  if ( opt_use_pll_list )
  {
    local_pll_index = get_index_from_high_pll((int)v1);
  }

  for ( chain = 0; chain <= 15u; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !scanfreq_info.test_done[chain] )
      {
        change_high_pll_test(chain, *(float *)&local_pll_index, chain);
      }
    }
  }
}
