int __fastcall clean_up(int a1)
{
  int v2; // r1
  int v3; // r5
  char *v4; // r0
  int v5; // r1
  int result; // r0
  struct sysinfo info; // [sp+8h] [bp-844h] BYREF
  char s[2052]; // [sp+48h] [bp-804h] BYREF

  if ( !sysinfo(&info) )
  {
    total_tv_end_sys = info.uptime;
    result = cgtime(&total_tv_end, v2);
    if ( a1 )
    {
      return result;
    }

    goto LABEL_x3BE;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    v3 = *_errno_location();
    v4 = strerror(v3);
    snprintf(s, 2048u, "Failed to get sysinfo, errno:%u, reason:%s\n", v3, v4);
    applog(6, s, 0);
  }

  total_tv_end_sys = time(nullptr);
  result = cgtime(&total_tv_end, v5);
  if ( !a1 )
  {
LABEL_x3BE:
    if ( !opt_realquiet )
    {
      if ( successful_connect )
      {
        return print_summary();
      }
    }
  }

  return result;
}
