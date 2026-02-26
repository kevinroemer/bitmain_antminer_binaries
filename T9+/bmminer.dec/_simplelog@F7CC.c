void __fastcall simplelog(int prio, const char *str, bool force)
{
  _BOOL4 v5; // r7
  int v6; // r0
  bool v7; // [sp+0h] [bp-4h]

  v5 = force;
  if ( !use_syslog )
  {
    v6 = fileno((FILE *)stderr);
    if ( isatty(v6) )
    {
      if ( opt_quiet )
      {
        goto LABEL_xF7F0;
      }
    }
    else
    {
      fprintf((FILE *)stderr, "%s\n", str);
      fflush((FILE *)stderr);
      if ( opt_quiet )
      {
LABEL_xF7F0:
        if ( prio != 3 )
        {
          return;
        }
      }
    }

    my_log_curses((pthread_mutex_t *)&byte_46BB8, str, (const char *)v5, v7);
    return;
  }

  sub_A054(prio | 0x80, "%s", str);
}
