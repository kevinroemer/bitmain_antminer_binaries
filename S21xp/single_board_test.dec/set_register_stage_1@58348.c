void set_register_stage_1()
{
  set_chain_core_srst(g_rt.config->chain, 0);
  set_chain_ticketmask(g_rt.config->chain, 4294967295u);
  uart_flush_rx(g_rt.config->chain);
  usleep(50000u);
}
