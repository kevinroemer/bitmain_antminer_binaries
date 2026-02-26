int __fastcall set_url(char *a1)
{
  int v2; // r4
  const char *v3; // r5
  char v5[2052]; // [sp+0h] [bp-804h] BYREF

  v2 = add_url();
  setup_url(v2, a1);
  v3 = *(const char **)(v2 + 164);
  if ( strstr(v3, ".nicehash.com") || strstr(v3, "#xnsub") )
  {
    *(_BYTE *)(v2 + 580) = 1;
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(v5, 2048u, "Pool %d extranonce subscribing enabled.", *(_DWORD *)v2);
        applog(7, v5, 0);
      }
    }
  }

  return 0;
}
