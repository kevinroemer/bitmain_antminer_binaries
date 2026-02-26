void *pt_power_monitor_thread()
{
  char tmp42[256]; // [sp+0h] [bp+0h] BYREF
  uint32_t cur_voltage; // [sp+100h] [bp+100h]
  uint32_t status; // [sp+104h] [bp+104h]

  cur_voltage = 0;
  status = bitmain_set_watchdog(1u);
  sub_4B58C(tmp42, 256u, "enable power watchdog: 0x%04x\n");
  sub_4B504(tmp42);
  if ( status == 1 )
  {
    while ( 1 )
    {
      sub_4B5E0(1, nullptr);
      status = bitmain_get_power_status();
      sub_4B5E0(0, nullptr);
      sub_4B4F8();
      sub_4B4C8(3u);
    }
  }

  sub_4B58C(tmp42, 256u, "%s power enable watchdog error.\n");
  sub_4B504(tmp42);
  return nullptr;
}
