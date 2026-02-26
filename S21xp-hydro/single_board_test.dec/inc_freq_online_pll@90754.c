void __cdecl inc_freq_online_pll(float *curr_matrix, float *last_matrix, int len)
{
  float v3; // s0
  char time_stamp[48]; // [sp+10h] [bp+10h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+40h] BYREF
  uint32_t Timeout; // [sp+840h] [bp+840h]
  int PLL_2; // [sp+844h] [bp+844h]
  int PLL_0; // [sp+848h] [bp+848h]
  int pll_use; // [sp+84Ch] [bp+84Ch]

  PLL_0 = 0;
  PLL_2 = 2;
  pll_use = 0;
  if ( curr_pll_12415 )
  {
    pll_use = 0;
  }
  else
  {
    pll_use = 2;
  }

  inc_freq_with_target(curr_matrix, last_matrix, len, pll_use);
  usleep((__useconds_t)&word_493E0);
  set_chain_clock_select_control(g_rt.config->chain, 0, pll_use);
  usleep(100000u);
  curr_pll_12415 = pll_use;
  if ( !g_rt.config->is_super )
  {
    get_freq_matrix_min(curr_matrix, g_rt.config->asics);
    Timeout = 131071 / (unsigned int)v3;
    dhash_set_timeout(Timeout);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Set timeout by real freq: %d\n", "inc_freq_online_pll", Timeout);
    snprintf(tmp1, 2048u, "Set timeout by real freq: %d", Timeout);
    log_to_file(tmp1, time_stamp);
    usleep(5000u);
  }
}
