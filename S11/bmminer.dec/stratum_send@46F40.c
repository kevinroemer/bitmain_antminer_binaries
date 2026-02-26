int __fastcall stratum_send(int a1, const char *a2, int a3)
{
  int *v6; // r0
  int result; // r0
  int v8; // r4
  int *v9; // r0
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  if ( opt_protocol )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(s, 2048u, "SEND: %s", a2);
      applog(5, s, 0);
    }
  }

  if ( pthread_mutex_lock((pthread_mutex_t *)(a1 + 704)) )
  {
    v9 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v9, "util.c", "stratum_send", 1688);
    applog(3, s, 1);
    quit(1);
  }

  if ( !*(_BYTE *)(a1 + 641) )
  {
    if ( pthread_mutex_unlock((pthread_mutex_t *)(a1 + 704)) )
    {
      goto LABEL_x6FB4;
    }

    selective_yield(0);
    goto LABEL_x6FFE;
  }

  v8 = _stratum_send(a1, a2, a3);
  if ( pthread_mutex_unlock((pthread_mutex_t *)(a1 + 704)) )
  {
LABEL_x6FB4:
    v6 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v6, "util.c", "stratum_send", 1694);
    applog(3, s, 1);
    quit(1);
  }

  selective_yield(0);
  if ( v8 == 2 )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(s, "Failed to send in stratum_send");
      applog(7, s, 0);
      suspend_stratum(a1);
      return 0;
    }

    goto LABEL_x70E2;
  }

  if ( v8 != 3 )
  {
    if ( v8 != 1 )
    {
      return v8 == 0;
    }

    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(s, 2048u, "Write select failed on pool %d sock", *(_DWORD *)a1);
        applog(7, s, 0);
      }
    }

LABEL_x70E2:
    suspend_stratum(a1);
    return 0;
  }

LABEL_x6FFE:
  result = (unsigned __int8)opt_debug;
  if ( opt_debug )
  {
    if ( use_syslog || (result = (unsigned __int8)opt_log_output, opt_log_output) || opt_log_level > 6 )
    {
      strcpy(s, "Stratum send failed due to no pool stratum_active");
      applog(7, s, 0);
      return 0;
    }
  }

  return result;
}
