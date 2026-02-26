int __cdecl pt_send_nonce(float *curr_matrix, float *last_matrix, float freq, uint8_t *state)
{
  int asic_nonce_rate; // r3
  char time_stamp[48]; // [sp+18h] [bp+10h] BYREF
  char tmp42[2056]; // [sp+48h] [bp+40h] BYREF

  sub_4B58C(tmp42, 256u, "sweep_online send nonce, freq: %f");
  sub_4B504(tmp42);
  set_pattern_test_voltage_by_step(g_diff + g_rt.config->tests[0].voltage, 2100u, 5u);
  reset_runtime_info(g_rt.sweep.mode);
  inc_freq_online_pll(curr_matrix, last_matrix, g_rt.config->asics);
  set_pattern_test_voltage_by_step(2100u, g_diff + g_rt.config->tests[0].voltage, 5u);
  sub_4B4C8(2u);
  cancle_pause_recv_nonce();
  adc_get_domain_voltage(g_rt.config->chain, 0, 3u);
  set_chain_core_nonce_overflow_control(g_rt.config->chain, 0);
  set_chain_rosc_pad_disable(g_rt.config->chain);
  pt_send_work(g_rt.config->chain, &g_rt);
  if ( g_rt.config->is_super )
  {
    get_register_info(0, 14u, 1, "BM1370");
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    get_miner_power();
    sub_4B38C("%s: on line power = %f \n");
    get_miner_power();
    sub_4B58C(tmp42, 2048u, "on line power = %f ");
    log_to_file(tmp42, time_stamp);
    pause_recv_nonce();
    calc_nonce_stats_super(&g_rt.stats, &g_rt.asic_stats);
    asic_nonce_rate = g_rt.config->standard.asic_nonce_rate;
    sub_4B38C("g_rt.config->standard.asic_nonce_rate: %d\n");
    get_asic_nonce_status_super();
  }
  else
  {
    pause_recv_nonce();
    calc_nonce_stats_fast(&g_rt.stats, &g_rt.asic_stats);
    get_asic_nonce_status_fast();
  }

  strcpy(tmp42, "sweep send/receive...");
  sub_4B504(tmp42);
  return 0;
}
