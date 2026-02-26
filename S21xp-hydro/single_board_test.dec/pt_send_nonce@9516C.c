int __cdecl pt_send_nonce(float *curr_matrix, float *last_matrix, float freq, uint8_t *state)
{
  float v4; // s0
  char time_stamp[48]; // [sp+18h] [bp+10h] BYREF
  char tmp42[2056]; // [sp+48h] [bp+40h] BYREF

  snprintf(tmp42, 256u, "sweep_online send nonce, freq: %f", v4);
  puts(tmp42);
  set_pattern_test_voltage_by_step(g_diff + g_rt.config->tests[0].voltage, 2100u, 5u);
  reset_runtime_info(g_rt.sweep.mode);
  inc_freq_online_pll(curr_matrix, last_matrix, g_rt.config->asics);
  set_pattern_test_voltage_by_step(2100u, g_diff + g_rt.config->tests[0].voltage, 5u);
  sleep(2u);
  cancle_pause_recv_nonce();
  adc_get_domain_voltage(g_rt.config->chain, 0, 3u);
  set_chain_core_nonce_overflow_control(g_rt.config->chain, 0);
  set_chain_rosc_pad_disable(g_rt.config->chain);
  pt_send_work(g_rt.config->chain, &g_rt);
  if ( g_rt.config->is_super )
  {
    get_register_info(0, 14u, 1, "BM1370");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    get_miner_power();
    printf("%s: on line power = %f \n", "pt_send_nonce", v4);
    get_miner_power();
    snprintf(tmp42, 2048u, "on line power = %f ", v4);
    log_to_file(tmp42, time_stamp);
    pause_recv_nonce();
    calc_nonce_stats_super(&g_rt.stats, &g_rt.asic_stats);
    printf("g_rt.config->standard.asic_nonce_rate: %d\n", g_rt.config->standard.asic_nonce_rate);
    get_asic_nonce_status_super();
  }
  else
  {
    pause_recv_nonce();
    calc_nonce_stats_fast(&g_rt.stats, &g_rt.asic_stats);
    get_asic_nonce_status_fast();
  }

  strcpy(tmp42, "sweep send/receive...");
  puts(tmp42);
  return 0;
}
