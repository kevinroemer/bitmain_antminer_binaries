void __fastcall cg_memcpy(void *a1, const void *a2, size_t a3, int a4, int a5, int a6)
{
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  if ( (int)(a3 - 1) < 0 )
  {
    if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
    {
      return;
    }

    snprintf(s, 2048u, "ERR: Asked to memcpy %u bytes from %s %s():%d", a3, a4, a5, a6);

LABEL_xAA6:
    applog(3, s, 0);
    return;
  }

  if ( !a1 )
  {
    if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
    {
      return;
    }

    snprintf(s, 2048u, "ERR: Asked to memcpy %u bytes to NULL from %s %s():%d", a3, a4, a5, a6);
    goto LABEL_xAA6;
  }

  if ( a2 )
  {
    j_memcpy(a1, a2, a3);
    return;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    snprintf(s, 2048u, "ERR: Asked to memcpy %u bytes from NULL from %s %s():%d", a3, a4, a5, a6);
    goto LABEL_xAA6;
  }
}
