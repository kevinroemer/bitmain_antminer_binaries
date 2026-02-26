const char *__fastcall set_sched_stop(const char *a1)
{
  if ( sscanf(a1, "%d:%d", &dword_80BA10, &dword_80BA0C) != 2 )
  {
    return "Invalid time set, should be HH:MM";
  }

  if ( (unsigned int)dword_80BA10 > 23 || (unsigned int)dword_80BA0C > 59 )
  {
    return "Invalid time set.";
  }

  schedstop = 1;
  return nullptr;
}
