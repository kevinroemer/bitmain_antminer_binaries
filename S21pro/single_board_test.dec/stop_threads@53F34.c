void stop_threads()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[256]; // [sp+30h] [bp+30h] BYREF

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : stop threads enter\n", "stop_threads");
  strcpy(tmp1, "stop threads enter");
  log_to_file(tmp1, time_stamp);
  g_rt.read_temp = 0;
  g_rt.read_sensor_power_by_hashboard = 0;
  g_rt.recv_nonce = 0;
  g_pwm_enable = 0;
  if ( g_power_handle )
  {
    pthread_cancel(g_power_handle);
  }

  sleep(5u);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : stop threads end\n", "stop_threads");
  strcpy(tmp1, "stop threads end");
  log_to_file(tmp1, time_stamp);
}
