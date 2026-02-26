void __fastcall get_datestamp(char *f, size_t fsiz, timeval *tv)
{
  __suseconds_t tv_usec; // r4
  struct tm *v6; // r0
  time_t tv_sec; // [sp+1Ch] [bp-8h] BYREF

  tv_usec = tv->tv_usec;
  tv_sec = tv->tv_sec;
  v6 = localtime(&tv_sec);
  snprintf(
    f,
    fsiz,
    "[%d-%02d-%02d %02d:%02d:%02d.%03d]",
    v6->tm_year + 1900,
    v6->tm_mon + 1,
    v6->tm_mday,
    v6->tm_hour,
    v6->tm_min,
    v6->tm_sec,
    tv_usec / 1000);
}
