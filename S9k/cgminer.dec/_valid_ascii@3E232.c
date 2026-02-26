bool __cdecl valid_ascii(char *s, const char *file, const char *func, const int line)
{
  char tmp42[2051]; // [sp+20h] [bp+10h] BYREF
  unsigned __int8 idx; // [sp+823h] [bp+813h]
  int len; // [sp+824h] [bp+814h]
  bool ret; // [sp+82Bh] [bp+81Bh]
  int i; // [sp+82Ch] [bp+81Ch]

  ret = 0;
  if ( s )
  {
    len = strlen(s);
    if ( len )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= len )
        {
          ret = 1;
          return 1;
        }

        idx = s[i];
        if ( idx <= 31u || idx > 126u )
        {
          break;
        }
      }

      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(tmp42, 2048u, "Invalid char 0x%x passed to valid_ascii from in %s %s():%d", idx, file, func, line);
        applog(3, tmp42, 0);
      }

      return ret;
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(tmp42, 2048u, "Zero length string passed to valid_ascii from in %s %s():%d", file, func, line);
        applog(3, tmp42, 0);
      }

      return ret;
    }
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(tmp42, 2048u, "Null string passed to valid_ascii from in %s %s():%d", file, func, line);
      applog(3, tmp42, 0);
    }

    return ret;
  }
}
