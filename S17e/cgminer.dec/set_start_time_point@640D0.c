void set_start_time_point()
{
  int v0; // r4
  int *v1; // r0
  char *v2; // r0
  char tmp42[2048]; // [sp+0h] [bp-94Ch] BYREF
  sysinfo sInfo; // [sp+800h] [bp-14Ch] BYREF
  char logstr[260]; // [sp+840h] [bp-10Ch] BYREF

  if ( sysinfo_0(&sInfo) )
  {
    v0 = *_errno_location();
    v1 = _errno_location();
    v2 = strerror(*v1);
    sprintf(logstr, "Failed to get sysinfo, errno:%u, reason:%s\n", v0, v2);
    total_tv_start_sys = time(nullptr);
    total_tv_end_sys = total_tv_start_sys + 1;
  }
  else
  {
    total_tv_start_sys = sInfo.uptime;
    total_tv_end_sys = sInfo.uptime + 1;
    sprintf(
      logstr,
      "set_start_time_point total_tv_start_sys=%ld total_tv_end_sys=%ld\n",
      sInfo.uptime,
      sInfo.uptime + 1);
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "%s", logstr);
      applog(5, tmp42, 0);
    }
  }
}
