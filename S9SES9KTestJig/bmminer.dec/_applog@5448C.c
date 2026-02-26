void __cdecl applog(int prio, const char *str, bool force)
{
  int v3; // r0
  size_t v4; // r0
  size_t v5; // r0
  char datetime[64]; // [sp+2Ch] [bp+14h] BYREF
  time_t tmp_time; // [sp+6Ch] [bp+54h] BYREF
  timeval tv; // [sp+70h] [bp+58h] BYREF
  tm *tm; // [sp+78h] [bp+60h]
  int ms; // [sp+7Ch] [bp+64h]

  if ( use_syslog )
  {
    syslog(prio | 0x80, "%s\n", str);
  }
  else
  {
    tv.tv_sec = 0;
    tv.tv_usec = 0;
    cgtime(&tv);
    tmp_time = tv.tv_sec;
    ms = tv.tv_usec / 1000;
    tm = localtime(&tmp_time);
    snprintf(
      datetime,
      64u,
      " [%d-%02d-%02d %02d:%02d:%02d.%03d] ",
      tm->tm_year + 1900,
      tm->tm_mon + 1,
      tm->tm_mday,
      tm->tm_hour,
      tm->tm_min,
      tm->tm_sec,
      ms);
    v3 = fileno((FILE *)stderr);
    if ( !isatty(v3) )
    {
      if ( g_logfile_no_datetime )
      {
        fputs(str, (FILE *)stderr);
      }
      else
      {
        fprintf((FILE *)stderr, "%s%s\n", datetime, str);
      }

      fflush((FILE *)stderr);
    }

    if ( g_logfile_enable )
    {
      if ( !g_log_file )
      {
        g_log_file = fopen(g_logfile_path, g_logfile_openflag);
      }

      if ( g_log_file )
      {
        if ( !g_logfile_no_datetime )
        {
          v4 = strlen(datetime);
          fwrite(datetime, v4, 1u, g_log_file);
        }

        v5 = strlen(str);
        fwrite(str, v5, 1u, g_log_file);
        if ( !g_logfile_no_datetime )
        {
          fwrite("\n", 1u, 1u, g_log_file);
        }

        fflush(g_log_file);
      }
    }

    my_log_curses(prio, datetime, str, force);
  }
}
