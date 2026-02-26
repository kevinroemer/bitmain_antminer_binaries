void set_pwth()
{
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+34h] BYREF
  int asic; // [sp+13Ch] [bp+134h]

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : s21 set pwth 3 test\n", "set_pwth");
  strcpy(tmp1, "s21 set pwth 3 test");
  log_to_file(tmp1, time_stamp);
  for ( asic = 0; g_rt.config->asics > asic; ++asic )
  {
    set_asic_clock_delay_control(g_rt.config->chain, asic * g_rt.config->interval, 3u, g_rt.config->reg.ccdly_sel, 0);
    usleep(10000u);
  }
}
