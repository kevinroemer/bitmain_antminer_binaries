void __cdecl set_register_stage_3(float *matrix)
{
  float v1; // s0
  float v2; // [sp+0h] [bp-10h]
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+48h] [bp+38h] BYREF
  int freq[14]; // [sp+848h] [bp+838h]
  int temp[14]; // [sp+880h] [bp+870h]
  pll_userdivider_t user_divider; // [sp+8B8h] [bp+8A8h] BYREF
  uint32_t Timeout_0; // [sp+8BCh] [bp+8ACh]
  uint32_t Timeout; // [sp+8C0h] [bp+8B0h]
  int temp_freq; // [sp+8C4h] [bp+8B4h]
  int n; // [sp+8C8h] [bp+8B8h]
  int i; // [sp+8CCh] [bp+8BCh]
  _DWORD vars0[4]; // [sp+8D0h] [bp+8C0h] BYREF

  set_chain_baud(g_rt.config->chain, g_rt.config->speed.baudrate);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Set chain baud as %d\n", "set_register_stage_3", g_rt.config->speed.baudrate);
  snprintf(tmp1, 2048u, "Set chain baud as %d", g_rt.config->speed.baudrate);
  log_to_file(tmp1, time_stamp);
  usleep(5000u);
  do_core_reset_0(nullptr);
  usleep(1000000u);
  memset(&user_divider, 0, sizeof(user_divider));
  set_chain_pllparameter_userdivider(g_rt.config->chain, 0, user_divider);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: Set Pll0: userdivider0 = 0x%02x, userdivider1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x\n",
    "set_register_stage_3",
    user_divider.userdivider0,
    user_divider.userdivider1,
    user_divider.userdivider2,
    user_divider.userdivider3);
  snprintf(
    tmp1,
    2048u,
    "Set Pll0: userdivider0 = 0x%02x, userdivider1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x",
    user_divider.userdivider0,
    user_divider.userdivider1,
    user_divider.userdivider2,
    user_divider.userdivider3);
  log_to_file(tmp1, time_stamp);
  usleep(10000u);
  temp[0] = *(_DWORD *)"'";
  temp[1] = *(_DWORD *)"*";
  temp[2] = *(_DWORD *)"-";
  temp[3] = *(_DWORD *)"0";
  temp[4] = *(_DWORD *)"1";
  temp[5] = *(_DWORD *)"2";
  temp[6] = *(_DWORD *)"3";
  temp[7] = *(_DWORD *)"4";
  temp[8] = *(_DWORD *)"5";
  temp[9] = *(_DWORD *)"6";
  temp[10] = *(_DWORD *)"7";
  temp[11] = *(_DWORD *)"8";
  temp[12] = *(_DWORD *)"9";
  temp[13] = *(_DWORD *)":";
  freq[0] = *(_DWORD *)"2";
  freq[1] = 150;
  freq[2] = 200;
  freq[3] = 250;
  freq[4] = 270;
  freq[5] = 290;
  freq[6] = 310;
  freq[7] = 330;
  freq[8] = 350;
  freq[9] = 370;
  freq[10] = 390;
  freq[11] = 410;
  freq[12] = 430;
  freq[13] = 450;
  get_freq_matrix_min(matrix, g_rt.config->asics);
  temp_freq = (unsigned int)v1;
  snprintf(tmp1, 256u, "temp_freq: %d", (unsigned int)v1);
  puts(tmp1);
  n = 0;
  for ( i = 0; (unsigned int)i <= 13; ++i )
  {
    if ( vars0[i - 34] > temp_freq )
    {
      n = i - 1;
      break;
    }
  }

  for ( i = 0; i < n; ++i )
  {
    pt_inc_freq_delay(vars0[i - 34], vars0[i - 33], vars0[i - 20]);
  }

  if ( vars0[n - 34] != temp_freq )
  {
    v1 = 6.25;
    inc_freq_with_fix(g_rt.config->chain, g_rt.config->reg.clk_sel, vars0[n - 34], temp_freq, v2);
    sleep(5u);
  }

  g_rt.read_asic_temp = 0;
  if ( g_rt.config->is_super )
  {
    set_chain_ticketmask(g_rt.config->chain, 4294967295u);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Set TM as 0x%08x\n", "set_register_stage_3", -1);
    snprintf(tmp1, 2048u, "Set TM as 0x%08x", -1);
    log_to_file(tmp1, time_stamp);
    get_freq_matrix_min(matrix, g_rt.config->asics);
    Timeout = 131071 / (unsigned int)v1;
    uart_flush_rx(g_rt.config->chain);
    dhash_set_timeout(Timeout);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Set timeout by using config value: %d\n\n", "set_register_stage_3", Timeout);
    snprintf(tmp1, 2048u, "Set timeout by using config value: %d\n", Timeout);
  }
  else
  {
    set_chain_ticketmask(g_rt.config->chain, 127u);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Set TM as 0x%08x\n", "set_register_stage_3", 127);
    snprintf(tmp1, 2048u, "Set TM as 0x%08x", 127);
    log_to_file(tmp1, time_stamp);
    uart_flush_rx(g_rt.config->chain);
    get_freq_matrix_min(matrix, g_rt.config->asics);
    Timeout_0 = 131071 / (unsigned int)v1;
    dhash_set_timeout(Timeout_0);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Set timeout by real freq: %d\n\n", "set_register_stage_3", Timeout_0);
    snprintf(tmp1, 2048u, "Set timeout by real freq: %d\n", Timeout_0);
  }

  log_to_file(tmp1, time_stamp);
  set_chain_core_nonce_overflow_control(g_rt.config->chain, 0);
}
