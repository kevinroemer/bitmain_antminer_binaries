void __cdecl increase_freq_slowly_chain(int chainid, float init_freq, float final_freq, float freq_step)
{
  float v4; // s0
  float v5; // s1
  float v6; // s2
  int v7; // r2
  char tmp42[2048]; // [sp+18h] [bp+10h] BYREF
  int local_pll_index; // [sp+818h] [bp+810h]
  float freq_tmp; // [sp+81Ch] [bp+814h]
  int steps; // [sp+820h] [bp+818h]
  int i; // [sp+824h] [bp+81Ch]

  steps = (int)(float)((float)(v5 - v4) / v6);
  if ( (float)((float)((float)steps * v6) + v4) < v5 )
  {
    ++steps;
  }

  for ( i = 0; i < steps; ++i )
  {
    freq_tmp = (float)((float)(i + 1) * v6) + v4;
    if ( freq_tmp > v5 )
    {
      freq_tmp = v5;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "\n\nIncrease CHAIN[%d] frequency to %.2fM\n", chainid, freq_tmp);
      applog(5, tmp42, 0);
    }

    local_pll_index = get_index_from_high_pll_yf((int)freq_tmp);
    change_high_pll_test(chainid, *(float *)&local_pll_index, v7);
    sleep(2u);
  }
}
