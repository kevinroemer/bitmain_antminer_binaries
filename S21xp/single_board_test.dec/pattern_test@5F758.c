int __cdecl pattern_test(float *matrix)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF

  if ( pt_before_send_nonce(matrix) )
  {
    stop_threads();
    power_down_and_fan(g_rt.config->chain);
    return -1;
  }
  else
  {
    set_chain_baud(g_rt.config->chain, g_rt.config->speed.baudrate);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Set chain baud as %d\n", "pattern_test", g_rt.config->speed.baudrate);
    snprintf(tmp1, 256u, "Set chain baud as %d", g_rt.config->speed.baudrate);
    log_to_file(tmp1, time_stamp);
    usleep(100000u);
    pt_send_work(g_rt.config->chain, &g_rt);
    stop_threads();
    power_down_and_fan(g_rt.config->chain);
    calc_nonce_stats_fast(&g_rt.stats, &g_rt.asic_stats);
    get_asic_nonce_status_fast();
    return 0;
  }
}
