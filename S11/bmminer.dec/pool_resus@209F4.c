int __fastcall pool_resus(int result)
{
  int v1; // r3
  _DWORD *v2; // r4
  int v3; // r5
  char s[2052]; // [sp+8h] [bp-804h] BYREF

  v1 = pool_strategy;
  v2 = (_DWORD *)result;
  *(_DWORD *)(result + 28) = 0;
  if ( v1 || (v3 = *(_DWORD *)(result + 4), result = cp_prio(), v3 >= result) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(s, 2048u, "Pool %d %s alive", *v2, (const char *)v2[41]);
      return applog(6, s, 0);
    }
  }

  else if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(s, 2048u, "Pool %d %s alive, testing stability", *v2, (const char *)v2[41]);
    return applog(4, s, 0);
  }

  return result;
}
