int16_t __fastcall get_remote(int16_t remote)
{
  int v1; // r3
  float v2; // s16
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  v1 = (__int16)(remote - 64);
  v2 = ((double)v1 * 1.008 - 27.8613) / 1.11;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "remote : %d temp : %f", v1, v2);
    applog(7, tmp42, 0);
  }

  return (int)v2;
}
