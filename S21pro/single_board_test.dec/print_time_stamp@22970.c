void __cdecl print_time_stamp(char *datetime, int len)
{
  time_t tmp_time; // [sp+24h] [bp+Ch] BYREF
  tm tm1; // [sp+28h] [bp+10h] BYREF
  timeval tv; // [sp+54h] [bp+3Ch] BYREF
  int ms; // [sp+5Ch] [bp+44h]

  tv.tv_sec = 0;
  tv.tv_usec = 0;
  gettimeofday(&tv, nullptr);
  tmp_time = tv.tv_sec;
  ms = tv.tv_usec / 1000;
  localtime_r(&tmp_time, &tm1);
  snprintf(
    datetime,
    len,
    "[%d-%02d-%02d %02d:%02d:%02d.%03d]",
    tm1.tm_year + 1900,
    tm1.tm_mon + 1,
    tm1.tm_mday,
    tm1.tm_hour,
    tm1.tm_min,
    tm1.tm_sec,
    ms);
}
