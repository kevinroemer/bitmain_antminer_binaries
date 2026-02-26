int __cdecl sw_init(void *conf, void *sweep)
{
  int32_t (*v2)(uint32_t, void *); // r3

  sw_break = 0;
  memset(&g_rt, 0, sizeof(g_rt));
  g_rt.pt_ops.init = (int32_t (*)(const char *))sw_pt_init;
  g_rt.pt_ops.exit = sw_pt_exit;
  g_rt.pt_ops.clear_stats = sw_pt_clear_stats;
  g_rt.pt_ops.reset = sw_pt_reset;
  g_rt.pt_ops.process_nonce = (void (*)(void *, void *))sw_pt_process_nonce;
  g_rt.pt_ops.process_reg = (void (*)(void *, void *))sw_pt_process_reg;
  if ( *((_BYTE *)conf + 44) )
  {
    v2 = (int32_t (*)(uint32_t, void *))sw_pt_send_work_super;
  }
  else
  {
    v2 = (int32_t (*)(uint32_t, void *))sw_pt_send_work_fast;
  }

  g_rt.pt_ops.send_work = v2;
  g_rt.pt_ops.get_stats = sw_pt_get_stats;
  g_rt.pt_ops.is_unbalance_happen = (int32_t (*)(uint32_t))sw_pt_is_unbalance_happen;
  g_rt.pt_ops.is_recv_nonce_enough = (int32_t (*)(uint32_t))sw_pt_is_recv_nonce_enough;
  memcpy(&g_rt.sweep, sweep, sizeof(g_rt.sweep));
  g_rt.enable_get_register = 1;
  g_rt.pause_read_asic_temp = 0;
  if ( *((_BYTE *)conf + 44) )
  {
    g_rt.works[0] = g_works[0];
  }
  else
  {
    memcpy(g_rt.works_new, g_works_new, sizeof(g_rt.works_new));
  }

  return pt_init("/mnt/card/BM1370-pattern/pattern_16midstate.bin", conf);
}
