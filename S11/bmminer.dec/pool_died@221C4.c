int __fastcall pool_died(int a1)
{
  int result; // r0
  int v3; // r1
  char s[2048]; // [sp+8h] [bp-800h] BYREF

  result = pool_tset(a1, (_BYTE *)(a1 + 97));
  if ( !result )
  {
    cgtime(a1 + 136, v3);
    result = current_pool();
    if ( a1 == result )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(s, 2048u, "Pool %d %s not responding!", *(_DWORD *)a1, *(const char **)(a1 + 164));
        applog(4, s, 0);
      }

      return switch_pools(0);
    }

    else if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(s, 2048u, "Pool %d %s failed to return work", *(_DWORD *)a1, *(const char **)(a1 + 164));
      return applog(6, s, 0);
    }
  }

  return result;
}
