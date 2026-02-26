int check_env_limit()
{
  char time_stamp[48]; // [sp+Ch] [bp+4h] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+34h] BYREF
  int32_t temp; // [sp+13Ch] [bp+134h]

  temp = pf_get_max_value(g_rt.tempval, g_rt.config->board.sensor.sensor_num);
  if ( temp <= 61 )
  {
    return 0;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : temp:%d over than:%d,exit sweep.\n", "check_env_limit", temp, 61);
  snprintf(tmp1, 256u, "temp:%d over than:%d,exit sweep.", temp, 61);
  log_to_file(tmp1, time_stamp);
  return -1;
}
