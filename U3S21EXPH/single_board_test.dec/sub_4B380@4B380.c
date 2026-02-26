int __fastcall sub_4B380(const struct timeval *tv, const struct timezone *tz)
{
  return settimeofday(tv, tz);
}
