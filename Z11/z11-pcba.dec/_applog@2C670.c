int __fastcall applog(int a1, const char *a2, char a3)
{
  int result; // r0
  int v4; // r0
  char s[64]; // [sp+2Ch] [bp+14h] BYREF
  time_t timer; // [sp+6Ch] [bp+54h] BYREF
  struct timeval tv; // [sp+70h] [bp+58h] BYREF
  struct tm *v11; // [sp+78h] [bp+60h]
  int v12; // [sp+7Ch] [bp+64h]

  tv.tv_sec = 0;
  tv.tv_usec = 0;
  gettimeofday(&tv, nullptr);
  timer = tv.tv_sec;
  v12 = tv.tv_usec / 1000;
  v11 = localtime(&timer);
  result = snprintf(
             s,
             64u,
             " [%d-%02d-%02d %02d:%02d:%02d.%03d] ",
             v11->tm_year + 1900,
             v11->tm_mon + 1,
             v11->tm_mday,
             v11->tm_hour,
             v11->tm_min,
             v11->tm_sec,
             v12);
  if ( app_conf )
  {
    v4 = fileno((FILE *)app_conf);
    result = isatty(v4);
    if ( !result )
    {
      fprintf((FILE *)app_conf, "%s%s", s, a2);
      result = fflush((FILE *)app_conf);
    }
  }

  if ( dword_F29F4 != 1 )
  {
    return my_log_curses(a1, s, a2, a3);
  }

  return result;
}
