void __fastcall applog(int prio, const char *str, bool force)
{
  _BOOL4 v5; // r8
  int v6; // r9
  struct tm *v7; // r0
  int v8; // r0
  FILE *v9; // r7
  size_t v10; // r0
  size_t v11; // r0
  time_t timer; // [sp+1Ch] [bp-50h] BYREF
  timeval tv; // [sp+20h] [bp-4Ch] BYREF
  char s[68]; // [sp+28h] [bp-44h] BYREF

  v5 = force;
  if ( use_syslog )
  {
    syslog(prio | 0x80, "%s", str);
    return;
  }

  tv.tv_sec = 0;
  tv.tv_usec = 0;
  cgtime(&tv);
  timer = tv.tv_sec;
  v6 = tv.tv_usec / 1000;
  v7 = localtime(&timer);
  snprintf(
    s,
    64u,
    " [%d-%02d-%02d %02d:%02d:%02d.%03d] ",
    v7->tm_year + 1900,
    v7->tm_mon + 1,
    v7->tm_mday,
    v7->tm_hour,
    v7->tm_min,
    v7->tm_sec,
    v6);
  v8 = fileno((FILE *)stderr);
  if ( isatty(v8) )
  {
    if ( g_logfile_enable )
    {
LABEL_x61A:
      v9 = g_log_file;
      if ( g_log_file || (v9 = fopen(g_logfile_path, g_logfile_openflag), (g_log_file = v9) != nullptr) )
      {
        v10 = strlen(s);
        fwrite(s, v10, 1u, v9);
        v11 = strlen(str);
        fwrite(str, v11, 1u, g_log_file);
        fwrite(ptr, 1u, 1u, g_log_file);
        fflush(g_log_file);
      }
    }
  }
  else
  {
    fprintf((FILE *)stderr, "%s%s\n", s, str);
    fflush((FILE *)stderr);
    if ( g_logfile_enable )
    {
      goto LABEL_x61A;
    }
  }

  if ( !opt_quiet || prio == 3 )
  {
    my_log_curses((int)s, str, (const char *)v5, opt_quiet);
  }
}
