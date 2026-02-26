bool should_run()
{
  time_t tmp_time; // [sp+0h] [bp-14h] BYREF
  timeval tv; // [sp+4h] [bp-10h] BYREF
  tm *tm; // [sp+Ch] [bp-8h]

  if ( !schedstart.enable && !schedstop.enable )
  {
    return 1;
  }

  cgtime(&tv);
  tmp_time = tv.tv_sec;
  tm = localtime(&tmp_time);
  if ( !schedstart.enable )
  {
    return time_before(tm, &schedstop.tm);
  }

  if ( !schedstop.enable )
  {
    if ( time_before(tm, &schedstart.tm) )
    {
      return 0;
    }
    else
    {
      schedstart.enable = 0;
      return 1;
    }
  }

  else if ( time_before(&schedstart.tm, &schedstop.tm) )
  {
    return time_before(tm, &schedstop.tm) && !time_before(tm, &schedstart.tm);
  }
  else
  {
    return !time_before(tm, &schedstart.tm) || time_before(tm, &schedstop.tm);
  }
}
