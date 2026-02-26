int16_t __cdecl get_remote(int16_t remote)
{
  float v1; // s15
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  float t_re_re; // [sp+814h] [bp+80Ch]

  v1 = ((double)(__int16)(remote - 64) * 1.008 - 27.8613) / 1.11;
  t_re_re = v1;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "remote : %d temp : %f", (__int16)(remote - 64), t_re_re);
    applog(7, tmp42, 0);
  }

  return (int)t_re_re;
}
