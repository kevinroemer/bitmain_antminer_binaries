void set_register_stage_1()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+30h] [bp+30h] BYREF

  set_chain_core_srst(g_rt.config->chain, 0);
  set_chain_ticketmask(g_rt.config->chain, 4294967295u);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: set TM to 0xffffffff\n", "set_register_stage_1");
  strcpy(tmp1, "set TM to 0xffffffff");
  log_to_file(tmp1, time_stamp);
  uart_flush_rx(g_rt.config->chain);
  usleep(50000u);
}
