bool should_run()
{
  struct tm *v0; // r0
  int v1; // r5
  int v3; // r2
  int tm_hour; // r2
  int v5; // r2
  time_t tv_sec; // [sp+4h] [bp-10h] BYREF
  timeval tv; // [sp+8h] [bp-Ch] BYREF

  if ( !schedstart.enable && !schedstop.enable )
  {
    return 1;
  }

  cgtime(&tv);
  tv_sec = tv.tv_sec;
  v0 = localtime(&tv_sec);
  if ( !schedstart.enable )
  {
    tm_hour = v0->tm_hour;
    return tm_hour < schedstop.tm.tm_hour || tm_hour == schedstop.tm.tm_hour && v0->tm_min < schedstop.tm.tm_min;
  }

  if ( !schedstop.enable )
  {
    v1 = v0->tm_hour;
    if ( v1 >= schedstart.tm.tm_hour && (v1 != schedstart.tm.tm_hour || v0->tm_min >= schedstart.tm.tm_min) )
    {
      schedstart.enable = 0;
      return 1;
    }

    return 0;
  }

  if ( schedstart.tm.tm_hour >= schedstop.tm.tm_hour
    && (schedstart.tm.tm_hour != schedstop.tm.tm_hour || schedstart.tm.tm_min >= schedstop.tm.tm_min) )
  {
    v3 = v0->tm_hour;
    if ( schedstart.tm.tm_hour <= v3 )
    {
      if ( schedstart.tm.tm_hour != v3 || v0->tm_min >= schedstart.tm.tm_min )
      {
        return 1;
      }
    }

    else if ( schedstop.tm.tm_hour > v3 )
    {
      return 1;
    }

    return schedstop.tm.tm_hour == v3 && v0->tm_min < schedstop.tm.tm_min;
  }

  v5 = v0->tm_hour;
  return (schedstop.tm.tm_hour > v5 || schedstop.tm.tm_hour == v5 && v0->tm_min < schedstop.tm.tm_min)
      && schedstart.tm.tm_hour <= v5
      && (schedstart.tm.tm_hour != v5 || v0->tm_min >= schedstart.tm.tm_min);
}
