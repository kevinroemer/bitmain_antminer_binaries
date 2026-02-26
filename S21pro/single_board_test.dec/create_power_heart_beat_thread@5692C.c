int32_t create_power_heart_beat_thread()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[256]; // [sp+34h] [bp+34h] BYREF

  if ( !pthread_create(&g_power_handle, nullptr, (void *(*)(void *))pt_power_monitor_thread, nullptr) )
  {
    return 0;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : create send work thread failed\n", "create_power_heart_beat_thread");
  strcpy(tmp1, "create send work thread failed");
  log_to_file(tmp1, time_stamp);
  return -1;
}
