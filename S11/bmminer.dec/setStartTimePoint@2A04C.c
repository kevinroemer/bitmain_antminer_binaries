time_t setStartTimePoint()
{
  time_t result; // r0
  int v1; // r4
  char *v2; // r0
  struct sysinfo v3; // [sp+0h] [bp-140h] BYREF
  char s[256]; // [sp+40h] [bp-100h] BYREF

  if ( sysinfo(&v3) )
  {
    v1 = *_errno_location();
    v2 = strerror(v1);
    sprintf(s, "Failed to get sysinfo, errno:%u, reason:%s\n", v1, v2);
    writeInitLogFile(s);
    result = time(nullptr);
    total_tv_start_sys = result;
    total_tv_end_sys = result + 1;
  }
  else
  {
    total_tv_start_sys = v3.uptime;
    total_tv_end_sys = v3.uptime + 1;
    sprintf(s, "setStartTimePoint total_tv_start_sys=%d total_tv_end_sys=%d\n", v3.uptime, v3.uptime + 1);
    return writeInitLogFile(s);
  }

  return result;
}
