void __cdecl log_print_status(cgpu_info *cgpu)
{
  char tmp42[2048]; // [sp+8h] [bp-904h] BYREF
  char logline[256]; // [sp+808h] [bp-104h] BYREF

  get_statline(logline, 255u, cgpu);
  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "%s", logline);
    applog(4, tmp42, 0);
  }
}
