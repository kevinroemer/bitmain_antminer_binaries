const char *__fastcall set_sched_start(const char *a1)
{
  if ( sscanf(a1, "%d:%d", &dword_80BAC8, &dword_80BAC4) != 2 )
  {
    return "Invalid time set, should be HH:MM";
  }

  if ( (unsigned int)dword_80BAC8 > 23 || (unsigned int)dword_80BAC4 > 59 )
  {
    return "Invalid time set.";
  }

  schedstart = 1;
  return nullptr;
}
