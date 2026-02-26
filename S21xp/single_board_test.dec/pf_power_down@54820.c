void __cdecl pf_power_down(uint32_t chain)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : power down reset low\n", "pf_power_down");
  strcpy(tmp1, "power down reset low");
  log_to_file(tmp1, time_stamp);
  is_power_on = 0;
  bitmain_power_off();
  usleep(30000u);
  chain_reset_low(chain);
  sleep(1u);
}
