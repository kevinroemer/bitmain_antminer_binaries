void __cdecl reset_runtime_info(int sweep_mode)
{
  char tmp42[256]; // [sp+10h] [bp+8h] BYREF
  uint16_t every_asic_reg_last_nonce_num[256]; // [sp+110h] [bp+108h] BYREF
  pattern_work *works; // [sp+310h] [bp+308h]
  pattern_work *work; // [sp+314h] [bp+30Ch]
  pattern_work_new *works_new; // [sp+318h] [bp+310h]
  pattern_work_new *work_new; // [sp+31Ch] [bp+314h]
  int core; // [sp+320h] [bp+318h]
  int big_core; // [sp+324h] [bp+31Ch]
  int asic; // [sp+328h] [bp+320h]
  int pattern; // [sp+32Ch] [bp+324h]

  pattern = 0;
  work_new = nullptr;
  works_new = nullptr;
  work = nullptr;
  works = nullptr;
  memset(&g_rt.stats, 0, sizeof(g_rt.stats));
  sub_4B2D8(every_asic_reg_last_nonce_num, g_rt.asic_stats.every_asic_reg_last_nonce_num, 512u);
  memset(&g_rt.asic_stats, 0, sizeof(g_rt.asic_stats));
  sub_4B2D8(g_rt.asic_stats.every_asic_reg_last_nonce_num, every_asic_reg_last_nonce_num, 512u);
  g_rt.chain_status = 0;
  g_rt.is_chain_unbalance = 0;
  if ( !sweep_mode )
  {
    g_rt.recv_nonce = 0;
    g_rt.read_temp = 0;
  }

  sub_4B58C(tmp42, 256u, "======pause_recv_nonce=%d");
  sub_4B504(tmp42);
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
