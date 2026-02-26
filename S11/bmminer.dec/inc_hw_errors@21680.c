int __fastcall inc_hw_errors(int a1)
{
  int v2; // r5
  int v3; // r2
  int *v5; // r0
  int *v6; // r0
  char s[2048]; // [sp+10h] [bp-800h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    snprintf(
      s,
      2048u,
      "%s %d: invalid nonce - HW error",
      *(const char **)(*(_DWORD *)(*(_DWORD *)(a1 + 36) + 4) + 8),
      *(_DWORD *)(*(_DWORD *)(a1 + 36) + 8));
    applog(6, s, 0);
    if ( pthread_mutex_lock(&stats_lock) )
    {
LABEL_x738:
      v5 = _errno_location();
      snprintf(s, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v5, "cgminer.c", "inc_hw_errors", 8667);
      goto LABEL_x764;
    }
  }

  else if ( pthread_mutex_lock(&stats_lock) )
  {
    goto LABEL_x738;
  }

  v2 = *(_DWORD *)(a1 + 36);
  v3 = *(_DWORD *)(v2 + 44) + 1;
  ++hw_errors;
  *(_DWORD *)(v2 + 44) = v3;
  if ( pthread_mutex_unlock(&stats_lock) )
  {
    v6 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v6, "cgminer.c", "inc_hw_errors", 8670);

LABEL_x764:
    applog(3, s, 1);
    _quit(1, 1);
  }

  selective_yield();
  return (*(int (__fastcall **)(int))(*(_DWORD *)(*(_DWORD *)(a1 + 36) + 4) + 84))(a1);
}
