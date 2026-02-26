int __fastcall mt_disable_isra_16(int a1, int a2, int (__fastcall **a3)(int))
{
  int v6; // r3
  char v8[2052]; // [sp+0h] [bp-804h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(v8, 2048u, "Thread %d being disabled", a2);
    applog(4, v8, 0);
  }

  v6 = (unsigned __int8)opt_debug;
  *(_QWORD *)(*(_DWORD *)(a1 + 36) + 48) = 0;
  if ( v6 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      strcpy(v8, "Waiting on sem in miner thread");
      applog(7, v8, 0);
    }
  }

  cgsem_wait((sem_t *)(a1 + 16));
  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(v8, 2048u, "Thread %d being re-enabled", a2);
    applog(4, v8, 0);
  }

  return (*a3)(a1);
}
