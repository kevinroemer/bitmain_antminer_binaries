void __cdecl cg_memcpy(void *dest, const void *src, unsigned int n, const char *file, const char *func, const int line)
{
  char tmp42[2048]; // [sp+20h] [bp-804h] BYREF

  if ( n && n <= 2147483648 )
  {
    if ( dest )
    {
      if ( src )
      {
        memcpy(dest, src, n);
      }

      else if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(tmp42, 2048u, "ERR: Asked to memcpy %u bytes from NULL from %s %s():%d", n, file, func, line);
        applog(3, tmp42, 0);
      }
    }

    else if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(tmp42, 2048u, "ERR: Asked to memcpy %u bytes to NULL from %s %s():%d", n, file, func, line);
      applog(3, tmp42, 0);
    }
  }

  else if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    snprintf(tmp42, 2048u, "ERR: Asked to memcpy %u bytes from %s %s():%d", n, file, func, line);
    applog(3, tmp42, 0);
  }
}
