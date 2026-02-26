int __cdecl pt_send_nonce(float *matrix, float freq, uint8_t *state)
{
  float v3; // s0
  uint8_t *v5; // [sp+0h] [bp-8h]
  char time_stamp[48]; // [sp+18h] [bp+10h] BYREF
  char tmp1[256]; // [sp+48h] [bp+40h] BYREF
  char lcd_info[20]; // [sp+148h] [bp+140h] BYREF

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : hm_text sweep_online send nonce,freq:%f\n", "pt_send_nonce", v3);
  snprintf(tmp1, 256u, "hm_text sweep_online send nonce,freq:%f", v3);
  log_to_file(tmp1, time_stamp);
  print_fan_speed();
  reset_runtime_info(g_rt.sweep.mode);
  inc_freq_with_target(matrix, g_rt.config->asics, 0.0, SLODWORD(freq), v5);
  usleep(100000u);
  usleep(100000u);
  snprintf(lcd_info, 16u, "Freq:%d", (int)v3);
  lcd_common_show("Nonce test", lcd_info, nullptr);
  cancle_pause_recv_nonce();
  pt_send_work(g_rt.config->chain, &g_rt);
  if ( g_rt.config->is_super )
  {
    get_register_info(0, 14u, 1, "BM1370");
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

  return 0;
}
