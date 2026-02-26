void __noreturn save_exit()
{
  bitmain_power_off();
  clear_all_thread();
  usleep(100000u);
  bitmain_power_off();
  usleep(100000u);
  chain_reset_low(gChain);
  exit(0);
}
