void __cdecl set_pll(float pll_value)
{
  float v1; // s0
  int v2; // r2
  int local_pll_index; // [sp+8h] [bp-Ch]
  uint8_t chain; // [sp+Fh] [bp-5h]

  local_pll_index = 0;
  if ( opt_use_pll_list )
  {
    local_pll_index = get_index_from_high_pll((int)v1);
  }

  for ( chain = 0; chain <= 15u; ++chain )
  {
    v2 = chain + 2;
    if ( *((_DWORD *)&dev->current_job_start_address + v2) )
    {
      change_high_pll_test(chain, *(float *)&local_pll_index, v2);
    }
  }
}
