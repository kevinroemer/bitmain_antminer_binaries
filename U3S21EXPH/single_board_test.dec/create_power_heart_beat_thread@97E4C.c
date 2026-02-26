int32_t create_power_heart_beat_thread()
{
  char tmp42[256]; // [sp+4h] [bp+4h] BYREF

  if ( !sub_4B2C8(&g_power_handle, nullptr, (void *(*)(void *))pt_power_monitor_thread, nullptr) )
  {
    return 0;
  }

  strcpy(tmp42, "create send work thread failed\n");
  sub_4B504(tmp42);
  return -1;
}
