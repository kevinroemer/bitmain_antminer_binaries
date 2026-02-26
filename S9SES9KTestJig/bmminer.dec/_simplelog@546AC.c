void __cdecl simplelog(int prio, const char *str, bool force)
{
  int v3; // r0

  if ( use_syslog )
  {
    syslog(prio | 0x80, "%s", str);
  }
  else
  {
    v3 = fileno((FILE *)stderr);
    if ( !isatty(v3) )
    {
      fprintf((FILE *)stderr, "%s\n", str);
      fflush((FILE *)stderr);
    }

    my_log_curses(prio, byte_7A680, str, force);
  }
}
