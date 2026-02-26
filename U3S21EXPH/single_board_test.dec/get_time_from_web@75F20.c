int __cdecl get_time_from_web(char *url)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char real_date[100]; // [sp+3Ch] [bp+3Ch] BYREF
  char tmp1[2048]; // [sp+A0h] [bp+A0h] BYREF
  timeval stime; // [sp+8A0h] [bp+8A0h] BYREF
  uint32_t time_seconds; // [sp+8A8h] [bp+8A8h]
  char *date_response_start; // [sp+8ACh] [bp+8ACh]
  char *response; // [sp+8B0h] [bp+8B0h]
  char *date_response_end; // [sp+8B4h] [bp+8B4h]

  response = http_get(url, 0, 1);
  if ( !response )
  {
    return -1;
  }

  date_response_start = sub_4B3D4(response, "Date:");
  date_response_end = nullptr;
  if ( date_response_start )
  {
    date_response_end = sub_4B3D4(date_response_start, "\r\n");
  }

  memset(real_date, 0, sizeof(real_date));
  if ( date_response_end )
  {
    sub_4B2D8(real_date, date_response_start, date_response_end - date_response_start);
  }

  time_seconds = get_abs_seconds(&real_date[11]);
  stime.tv_sec = 0;
  stime.tv_usec = 0;
  gettimeofday(&stime, nullptr);
  if ( stime.tv_sec < time_seconds )
  {
    stime.tv_sec = time_seconds;
    sub_4B380(&stime, nullptr);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: set time successfuly, time_seconds:%d\n");
    sub_4B58C(tmp1, 2048u, "set time successfuly, time_seconds:%d");
    log_to_file(tmp1, time_stamp);
  }

  free(response);
  return 0;
}
