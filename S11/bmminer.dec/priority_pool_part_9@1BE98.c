int __fastcall priority_pool_part_9(int a1)
{
  char v3[2048]; // [sp+0h] [bp-800h] BYREF

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    snprintf(v3, 2048u, "WTF No pool %d found!", a1);
    applog(3, v3, 0);
  }

  return *(_DWORD *)(pools + 4 * a1);
}
