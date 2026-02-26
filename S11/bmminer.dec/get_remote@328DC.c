int __fastcall get_remote(__int16 a1)
{
  int v1; // r3
  float v2; // s16
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  v1 = (__int16)(a1 - 64);
  v2 = ((double)v1 * 1.008 - 27.8613) / 1.11;
  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      snprintf(s, 2048u, "remote : %d temp : %f", v1, v2);
      applog(7, s, 0);
    }
  }

  return (__int16)(int)v2;
}
