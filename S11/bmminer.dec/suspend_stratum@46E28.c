int __fastcall suspend_stratum(int a1)
{
  pthread_mutex_t *v2; // r5
  int *v4; // r0
  int *v5; // r0
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    v2 = (pthread_mutex_t *)(a1 + 704);
    snprintf(s, 2048u, "Closing socket for stratum pool %d", *(_DWORD *)a1);
    applog(6, s, 0);
    if ( pthread_mutex_lock((pthread_mutex_t *)(a1 + 704)) )
    {
      goto LABEL_xEB0;
    }
  }
  else
  {
    v2 = (pthread_mutex_t *)(a1 + 704);
    if ( pthread_mutex_lock((pthread_mutex_t *)(a1 + 704)) )
    {
LABEL_xEB0:
      v4 = _errno_location();
      snprintf(s, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v4, "util.c", "suspend_stratum", 3087);
      applog(3, s, 1);
      quit(1);
    }
  }

  _suspend_stratum(a1);
  if ( pthread_mutex_unlock(v2) )
  {
    v5 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v5, "util.c", "suspend_stratum", 3089);
    applog(3, s, 1);
    quit(1);
  }

  return selective_yield(0);
}
