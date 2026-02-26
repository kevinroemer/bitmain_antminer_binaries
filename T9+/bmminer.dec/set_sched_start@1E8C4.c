char *__fastcall set_sched_start(const char *arg)
{
  if ( sscanf(arg, "%d:%d", &schedstart.tm.tm_hour, &schedstart.tm.tm_min) != 2 )
  {
    return "Invalid time set, should be HH:MM";
  }

  if ( schedstart.tm.tm_hour > 23 || schedstart.tm.tm_min > 59 || schedstart.tm.tm_hour < 0 || schedstart.tm.tm_min < 0 )
  {
    return "Invalid time set.";
  }

  schedstart.enable = 1;
  return nullptr;
}
