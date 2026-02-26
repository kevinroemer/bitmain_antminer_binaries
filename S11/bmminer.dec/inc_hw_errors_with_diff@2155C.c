int __fastcall inc_hw_errors_with_diff(int a1, int a2)
{
  int v4; // r1
  int v5; // r2
  int v6; // r4
  int *v8; // r0
  int *v9; // r0
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    snprintf(
      s,
      2048u,
      "%s%d: invalid nonce - HW error",
      *(const char **)(*(_DWORD *)(*(_DWORD *)(a1 + 36) + 4) + 8),
      *(_DWORD *)(*(_DWORD *)(a1 + 36) + 8));
    applog(3, s, 0);
    if ( pthread_mutex_lock(&stats_lock) )
    {
LABEL_x616:
      v8 = _errno_location();
      snprintf(
        s,
        2048u,
        "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d",
        *v8,
        "cgminer.c",
        "inc_hw_errors_with_diff",
        8680);
      goto LABEL_x642;
    }
  }

  else if ( pthread_mutex_lock(&stats_lock) )
  {
    goto LABEL_x616;
  }

  v4 = *(_DWORD *)(a1 + 36);
  v5 = hw_errors + a2;
  v6 = a2 + *(_DWORD *)(v4 + 44);
  hw_errors = v5;
  *(_DWORD *)(v4 + 44) = v6;
  if ( pthread_mutex_unlock(&stats_lock) )
  {
    v9 = _errno_location();
    snprintf(
      s,
      2048u,
      "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
      *v9,
      "cgminer.c",
      "inc_hw_errors_with_diff",
      8683);

LABEL_x642:
    applog(3, s, 1);
    _quit(1, 1);
  }

  selective_yield();
  return (*(int (__fastcall **)(int))(*(_DWORD *)(*(_DWORD *)(a1 + 36) + 4) + 84))(a1);
}
