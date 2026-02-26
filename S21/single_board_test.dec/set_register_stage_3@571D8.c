void __cdecl set_register_stage_3(float *matrix)
{
  float v1; // s0
  uint8_t chain; // r4
  uint32_t env_temp; // [sp+4h] [bp-Ch]
  char time_stamp[48]; // [sp+1Ch] [bp+Ch] BYREF
  char tmp1[256]; // [sp+4Ch] [bp+3Ch] BYREF
  pll_userdivider_t user_divider; // [sp+14Ch] [bp+13Ch] BYREF

  memset(&user_divider, 0, sizeof(user_divider));
  set_chain_pllparameter_userdivider(g_rt.config->chain, 0, user_divider);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Set Pll0: userdivider0 = 0x%02x, userdivider1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x\n",
    "set_register_stage_3",
    user_divider.userdivider0,
    user_divider.userdivider1,
    user_divider.userdivider2,
    user_divider.userdivider3);
  snprintf(
    tmp1,
    256u,
    "Set Pll0: userdivider0 = 0x%02x, userdivider1 = 0x%02x, userdivider2 = 0x%02x, userdivider3 = 0x%02x",
    user_divider.userdivider0,
    user_divider.userdivider1,
    user_divider.userdivider2,
    user_divider.userdivider3);
  log_to_file(tmp1, time_stamp);
  usleep(10000u);
  chain = g_rt.config->chain;
  get_freq_matrix_min(matrix, g_rt.config->asics);
  inc_freq_with_fix(chain, 0, 50u, (unsigned int)v1, *(float *)&g_bringup_temp, env_temp);
  inc_freq_with_matrix(matrix, g_rt.config->asics);
  set_chain_ticketmask(g_rt.config->chain, 127u);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Set TM as 0x%08x\n", "set_register_stage_3", 127);
  snprintf(tmp1, 256u, "Set TM as 0x%08x", 127);
  log_to_file(tmp1, time_stamp);
  uart_flush_rx(g_rt.config->chain);
  dhash_set_timeout(g_rt.config->speed.timeout);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : Set timeout by using config value: %d\n", "set_register_stage_3", g_rt.config->speed.timeout);
  snprintf(tmp1, 256u, "Set timeout by using config value: %d", g_rt.config->speed.timeout);
  log_to_file(tmp1, time_stamp);
}
