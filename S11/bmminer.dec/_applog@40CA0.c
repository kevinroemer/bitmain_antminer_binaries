void __fastcall applog(int a1, const char *a2, int a3)
{
  int v6; // r7
  struct tm *v7; // r0
  int v8; // r0
  FILE *v9; // r5
  size_t v10; // r0
  size_t v11; // r0
  int v12; // r3
  time_t timer; // [sp+1Ch] [bp-50h] BYREF
  time_t v14; // [sp+20h] [bp-4Ch] BYREF
  int v15; // [sp+24h] [bp-48h]
  char s[68]; // [sp+28h] [bp-44h] BYREF

  if ( use_syslog )
  {
    syslog(a1 | 0x80, "%s", a2);
    return;
  }

  v14 = 0;
  v15 = 0;
  cgtime(&v14, a2);
  timer = v14;
  v6 = v15 / 1000;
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
LABEL_xD34:
      v9 = (FILE *)g_log_file;
      if ( g_log_file
        || (v9 = fopen((const char *)&g_logfile_path, (const char *)&g_logfile_openflag), (g_log_file = (int)v9) != 0) )
      {
        v10 = strlen(s);
        fwrite(s, v10, 1u, v9);
        v11 = strlen(a2);
        fwrite(a2, v11, 1u, (FILE *)g_log_file);
        fwrite(&word_65A34, 1u, 1u, (FILE *)g_log_file);
        fflush((FILE *)g_log_file);
      }
    }
  }
  else
  {
    fprintf((FILE *)stderr, "%s%s\n", s, a2);
    fflush((FILE *)stderr);
    if ( g_logfile_enable )
    {
      goto LABEL_xD34;
    }
  }

  if ( a1 == 3 )
  {
    v12 = 0;
  }
  else
  {
    v12 = opt_quiet & 1;
  }

  if ( !v12 )
  {
    my_log_curses_part_2(s, a2, a3);
  }
}
