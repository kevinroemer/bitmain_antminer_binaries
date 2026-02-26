int __fastcall stratum_resumed_part_50(_DWORD *a1)
{
  char v3[2048]; // [sp+0h] [bp-800h] BYREF

  if ( !use_syslog && !opt_log_output && opt_log_level <= 5 )
  {
    return pool_resus((int)a1);
  }

  snprintf(v3, 2048u, "Stratum connection to pool %d resumed", *a1);
  applog(6, v3, 0);
  return pool_resus((int)a1);
}
