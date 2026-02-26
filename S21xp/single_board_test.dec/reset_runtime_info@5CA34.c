void __cdecl reset_runtime_info(int sweep_mode)
{
  char tmp42[256]; // [sp+10h] [bp+8h] BYREF
  pattern_work *works; // [sp+110h] [bp+108h]
  pattern_work *work; // [sp+114h] [bp+10Ch]
  pattern_work_new *works_new; // [sp+118h] [bp+110h]
  pattern_work_new *work_new; // [sp+11Ch] [bp+114h]
  int core; // [sp+120h] [bp+118h]
  int big_core; // [sp+124h] [bp+11Ch]
  int asic; // [sp+128h] [bp+120h]
  int pattern; // [sp+12Ch] [bp+124h]

  pattern = 0;
  work_new = nullptr;
  works_new = nullptr;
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
  }

  snprintf(tmp42, 256u, "======pause_recv_nonce=%d", g_rt.pause_recv_nonce);
  puts(tmp42);
  if ( g_rt.config->is_super )
  {
    send_set_config_command(g_rt.config->chain, 1u, 0, 144u, 0);
  }
  else
  {
    for ( asic = 0; g_rt.config->asics > asic; ++asic )
    {
      works_new = g_rt.works_new[asic];
      for ( big_core = 0; g_rt.config->big_core > big_core; ++big_core )
      {
        for ( core = 0; g_rt.config->samll_core_num_in_big_core > core; ++core )
        {
          for ( pattern = 0; g_rt.config->patter_num > pattern; ++pattern )
          {
            work_new = &works_new[pattern
                                + g_rt.config->patter_num * (big_core * g_rt.config->samll_core_num_in_big_core + core)];
            work_new->nonce_repeat = 0;
          }
        }
      }
    }
  }
}
