bool __cdecl set_time_based_notify_ntime(char *ntime)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+3Ch] BYREF
  timeval stime; // [sp+83Ch] [bp+83Ch] BYREF
  uint32_t ntime_value; // [sp+844h] [bp+844h]

  ntime_value = strtol(ntime, nullptr, 16);
  if ( set_os_time_23856 || !ntime_value )
  {
    return 0;
  }

  stime.tv_sec = 0;
  stime.tv_usec = 0;
  gettimeofday(&stime, nullptr);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: ntime_value:%d\n", "set_time_based_notify_ntime", ntime_value);
  snprintf(tmp1, 2048u, "ntime_value:%d", ntime_value);
  log_to_file(tmp1, time_stamp);
  if ( stime.tv_sec >= ntime_value )
  {
    return 0;
  }

  stime.tv_sec = ntime_value;
  settimeofday(&stime, nullptr);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: settime notify.ntime successfuly, ntimeValue:%d\n", "set_time_based_notify_ntime", ntime_value);
  snprintf(tmp1, 2048u, "settime notify.ntime successfuly, ntimeValue:%d", ntime_value);
  log_to_file(tmp1, time_stamp);
  set_os_time_23856 = 1;
  return 1;
}
