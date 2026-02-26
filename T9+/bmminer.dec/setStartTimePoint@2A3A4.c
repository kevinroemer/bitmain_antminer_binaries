void setStartTimePoint()
{
  int v0; // r4
  char *v1; // r0
  sysinfo sInfo; // [sp+0h] [bp-144h] BYREF
  char logstr[260]; // [sp+40h] [bp-104h] BYREF

  if ( sysinfo_0(&sInfo) )
  {
    v0 = *_errno_location();
    v1 = strerror(v0);
    sprintf(logstr, "Failed to get sysinfo, errno:%u, reason:%s\n", v0, v1);
    writeInitLogFile(logstr);
    total_tv_start_sys = time(nullptr);
    total_tv_end_sys = total_tv_start_sys + 1;
  }
  else
  {
    total_tv_start_sys = sInfo.uptime;
    total_tv_end_sys = sInfo.uptime + 1;
    sprintf(logstr, "setStartTimePoint total_tv_start_sys=%d total_tv_end_sys=%d\n", sInfo.uptime, sInfo.uptime + 1);
    writeInitLogFile(logstr);
  }
}
