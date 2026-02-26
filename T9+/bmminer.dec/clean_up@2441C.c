void __fastcall clean_up(bool restarting)
{
  _BOOL4 v1; // r4
  int v2; // r5
  char *v3; // r0
  sysinfo sInfo; // [sp+8h] [bp-844h] BYREF
  char tmp42[2052]; // [sp+48h] [bp-804h] BYREF

  v1 = restarting;
  if ( !sysinfo_0(&sInfo) )
  {
    total_tv_end_sys = sInfo.uptime;
    cgtime(&total_tv_end);
    if ( v1 )
    {
      return;
    }

    goto LABEL_x48C;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    v2 = *_errno_location();
    v3 = strerror(v2);
    snprintf(tmp42, 2048u, "Failed to get sysinfo, errno:%u, reason:%s\n", v2, v3);
    applog(6, tmp42, 0);
  }

  total_tv_end_sys = time(nullptr);
  cgtime(&total_tv_end);
  if ( !v1 )
  {
LABEL_x48C:
    if ( !opt_realquiet && successful_connect )
    {
      print_summary();
    }
  }
}
