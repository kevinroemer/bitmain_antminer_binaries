bool __cdecl set_time_based_notify_ntime(char *ntime)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+3Ch] BYREF
  timeval stime; // [sp+83Ch] [bp+83Ch] BYREF
  uint32_t ntime_value; // [sp+844h] [bp+844h]

  ntime_value = sub_4B350(ntime, nullptr, 16);
  if ( set_os_time_24044 || !ntime_value )
  {
    return 0;
  }

  stime.tv_sec = 0;
  stime.tv_usec = 0;
  gettimeofday(&stime, nullptr);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: ntime_value:%d\n");
  sub_4B58C(tmp1, 2048u, "ntime_value:%d");
  log_to_file(tmp1, time_stamp);
  if ( stime.tv_sec >= ntime_value )
  {
    return 0;
  }

  stime.tv_sec = ntime_value;
  sub_4B380(&stime, nullptr);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: settime notify.ntime successfuly, ntimeValue:%d\n");
  sub_4B58C(tmp1, 2048u, "settime notify.ntime successfuly, ntimeValue:%d");
  log_to_file(tmp1, time_stamp);
  set_os_time_24044 = 1;
  return 1;
}
