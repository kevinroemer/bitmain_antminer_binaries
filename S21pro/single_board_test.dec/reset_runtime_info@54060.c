void __cdecl reset_runtime_info(int sweep_mode)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+44h] [bp+3Ch] BYREF
  pattern_work *works; // [sp+144h] [bp+13Ch]
  pattern_work *work; // [sp+148h] [bp+140h]
  int core; // [sp+14Ch] [bp+144h]
  int asic; // [sp+150h] [bp+148h]
  int pattern; // [sp+154h] [bp+14Ch]

  pattern = 0;
  work = nullptr;
  works = nullptr;
  memset(&g_rt.stats, 0, sizeof(g_rt.stats));
  memset(&g_rt.asic_stats, 0, sizeof(g_rt.asic_stats));
  g_rt.send_nonce_num = 0;
  g_rt.chain_status = 0;
  g_rt.is_chain_unbalance = 0;
  if ( !sweep_mode )
  {
    g_rt.recv_nonce = 0;
    g_rt.read_temp = 0;
    g_rt.read_sensor_power_by_hashboard = 0;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : ======pause_recv_nonce=%d\n", "reset_runtime_info", g_rt.pause_recv_nonce);
  snprintf(tmp1, 256u, "======pause_recv_nonce=%d", g_rt.pause_recv_nonce);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : var:%d,%d,%d\n",
    "reset_runtime_info",
    g_rt.config->samll_core_num_in_big_core,
    g_rt.config->big_core,
    g_rt.config->patter_num);
  snprintf(
    tmp1,
    256u,
    "var:%d,%d,%d",
    g_rt.config->samll_core_num_in_big_core,
    g_rt.config->big_core,
    g_rt.config->patter_num);
  log_to_file(tmp1, time_stamp);
  for ( asic = 0; g_rt.config->asics > asic; ++asic )
  {
    works = g_rt.works[asic];
    for ( core = 0; g_rt.config->big_core * g_rt.config->samll_core_num_in_big_core > core; ++core )
    {
      for ( pattern = 0; g_rt.config->patter_num > pattern; ++pattern )
      {
        work = &works[pattern + core * g_rt.config->patter_num];
        work->nonce_repeat = 0;
      }
    }
  }
}
