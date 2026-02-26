void __cdecl clean_up(bool restarting)
{
  int v1; // r4
  int *v2; // r0
  char *v3; // r0
  char tmp42[2048]; // [sp+10h] [bp-84Ch] BYREF
  sysinfo sInfo; // [sp+810h] [bp-4Ch] BYREF

  if ( sysinfo_0(&sInfo) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      v1 = *_errno_location();
      v2 = _errno_location();
      v3 = strerror(*v2);
      snprintf(tmp42, 2048u, "Failed to get sysinfo, errno:%u, reason:%s\n", v1, v3);
      applog(6, tmp42, 0);
    }

    total_tv_end_sys = time(nullptr);
  }
  else
  {
    total_tv_end_sys = sInfo.uptime;
  }

  cgtime(&total_tv_end);
  if ( !restarting && !opt_realquiet && successful_connect )
  {
    print_summary();
  }
}
