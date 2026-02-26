void *pt_power_monitor_thread()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[256]; // [sp+30h] [bp+30h] BYREF
  uint32_t cur_voltage; // [sp+130h] [bp+130h]
  uint32_t status; // [sp+134h] [bp+134h]

  cur_voltage = 0;
  status = bitmain_set_watchdog(1u);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : enable power watchdog: 0x%04x\n", "pt_power_monitor_thread", status);
  snprintf(tmp1, 256u, "enable power watchdog: 0x%04x", status);
  log_to_file(tmp1, time_stamp);
  if ( status == 1 )
  {
    while ( 1 )
    {
      pthread_setcancelstate(1, nullptr);
      status = bitmain_get_power_status();
      pthread_setcancelstate(0, nullptr);
      pthread_testcancel();
      sleep(3u);
    }
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s power enable watchdog error.\n", "pt_power_monitor_thread", "pt_power_monitor_thread");
  snprintf(tmp1, 256u, "%s power enable watchdog error.", "pt_power_monitor_thread");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
