void __cdecl get_datestamp(char *f, size_t fsiz, timeval *tv)
{
  time_t tmp_time; // [sp+2Ch] [bp-18h] BYREF
  tm *tm; // [sp+30h] [bp-14h]
  int ms; // [sp+34h] [bp-10h]

  tmp_time = tv->tv_sec;
  ms = tv->tv_usec / 1000;
  tm = localtime(&tmp_time);
  snprintf(
    f,
    fsiz,
    "[%d-%02d-%02d %02d:%02d:%02d.%03d]",
    tm->tm_year + 1900,
    tm->tm_mon + 1,
    tm->tm_mday,
    tm->tm_hour,
    tm->tm_min,
    tm->tm_sec,
    ms);
}
