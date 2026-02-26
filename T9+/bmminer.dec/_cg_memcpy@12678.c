void __fastcall cg_memcpy(
        void *dest,
        const void *src,
        unsigned int n,
        const char *file,
        const char *func,
        const int line)
{
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  if ( (int)(n - 1) < 0 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(tmp42, 2048u, "ERR: Asked to memcpy %u bytes from %s %s():%d", n, file, func, line);

LABEL_x6CE:
      applog(3, tmp42, 0);
    }
  }

  else if ( dest )
  {
    if ( src )
    {
      j_memcpy(dest, src, n);
      return;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(tmp42, 2048u, "ERR: Asked to memcpy %u bytes from NULL from %s %s():%d", n, file, func, line);
      goto LABEL_x6CE;
    }
  }

  else if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    snprintf(tmp42, 2048u, "ERR: Asked to memcpy %u bytes to NULL from %s %s():%d", n, file, func, line);
    goto LABEL_x6CE;
  }
}
