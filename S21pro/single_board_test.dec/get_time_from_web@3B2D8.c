int __cdecl get_time_from_web(char *url)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char real_date[100]; // [sp+3Ch] [bp+3Ch] BYREF
  char tmp1[256]; // [sp+A0h] [bp+A0h] BYREF
  timeval stime; // [sp+1A0h] [bp+1A0h] BYREF
  uint32_t time_seconds; // [sp+1A8h] [bp+1A8h]
  char *date_response_start; // [sp+1ACh] [bp+1ACh]
  char *response; // [sp+1B0h] [bp+1B0h]
  char *date_response_end; // [sp+1B4h] [bp+1B4h]

  response = http_get(url, 0, 1);
  if ( !response )
  {
    return -1;
  }

  date_response_start = strstr(response, "Date:");
  date_response_end = nullptr;
  if ( date_response_start )
  {
    date_response_end = strstr(date_response_start, "\r\n");
  }

  memset(real_date, 0, sizeof(real_date));
  if ( date_response_end )
  {
    memcpy(real_date, date_response_start, date_response_end - date_response_start);
  }

  time_seconds = get_abs_seconds(&real_date[11]);
  stime.tv_sec = 0;
  stime.tv_usec = 0;
  gettimeofday(&stime, nullptr);
  if ( stime.tv_sec < time_seconds )
  {
    stime.tv_sec = time_seconds;
    settimeofday(&stime, nullptr);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : set time successfuly, time_seconds:%d\n", "get_time_from_web", time_seconds);
    snprintf(tmp1, 256u, "set time successfuly, time_seconds:%d", time_seconds);
    log_to_file(tmp1, time_stamp);
  }

  free(response);
  return 0;
}
