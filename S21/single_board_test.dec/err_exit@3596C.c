void __cdecl __noreturn err_exit(char *err_info)
{
  char *err_infoa; // [sp+4h] [bp+4h]
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF

  err_infoa = err_info;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : warning:force exit test...\n", "err_exit");
  strcpy(tmp1, "warning:force exit test...");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : exit info:%s\n", "err_exit", err_infoa);
  snprintf(tmp1, 256u, "exit info:%s", err_infoa);
  log_to_file(tmp1, time_stamp);
  gStart_show_on_lcd = 0;
  lcd_common_show("Board Protect", "Force exit", err_infoa);
  pwm_set(gFan, 100u);
  chain_reset_low(gChain);
  usleep(200000u);
  bitmain_power_off();
  usleep(200000u);
  bitmain_power_off();
  exit(1);
}
