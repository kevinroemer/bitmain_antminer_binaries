int __cdecl set_freq_by_chain(float freq, int chain)
{
  float v2; // s0
  int v3; // r2
  FILE *pFile; // [sp+18h] [bp+8h]
  int local_pll_index; // [sp+1Ch] [bp+Ch]

  local_pll_index = 0;
  if ( opt_use_pll_list )
  {
    local_pll_index = get_index_from_high_pll((int)v2);
  }

  v3 = LODWORD(freq) + 2;
  if ( !dev->chain_exist[LODWORD(freq)] )
  {
    return 0;
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: chain[%d] set freq:%5.2f\n", "driver-btm-soc.c", 4665, "set_freq_by_chain", freq, v2);
    }

    fclose(pFile);
  }

  return change_high_pll_test(LOBYTE(freq), *(float *)&local_pll_index, v3);
}
