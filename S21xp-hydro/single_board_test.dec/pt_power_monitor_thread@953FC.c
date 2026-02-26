void *pt_power_monitor_thread()
{
  char tmp42[256]; // [sp+0h] [bp+0h] BYREF
  uint32_t cur_voltage; // [sp+100h] [bp+100h]
  uint32_t status; // [sp+104h] [bp+104h]

  cur_voltage = 0;
  status = bitmain_set_watchdog(1u);
  snprintf(tmp42, 256u, "enable power watchdog: 0x%04x\n", status);
  puts(tmp42);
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

  snprintf(tmp42, 256u, "%s power enable watchdog error.\n", "pt_power_monitor_thread");
  puts(tmp42);
  return nullptr;
}
