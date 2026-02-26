int __cdecl pattern_test(float *matrix)
{
  uint32_t baudrate; // r3
  char tmp42[256]; // [sp+8h] [bp+8h] BYREF

  if ( pt_before_send_nonce(matrix) )
  {
    stop_threads();
    power_down_and_fan(g_rt.config->chain);
    return -1;
  }
  else
  {
    set_chain_baud(g_rt.config->chain, g_rt.config->speed.baudrate);
    baudrate = g_rt.config->speed.baudrate;
    sub_4B58C(tmp42, 256u, "Set chain baud as %d");
    sub_4B504(tmp42);
    usleep(100000u);
    pt_send_work(g_rt.config->chain, &g_rt);
    stop_threads();
    power_down_and_fan(g_rt.config->chain);
    calc_nonce_stats_fast(&g_rt.stats, &g_rt.asic_stats);
    get_asic_nonce_status_fast();
    return 0;
  }
}
