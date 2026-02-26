int __cdecl get_abs_seconds(char *date)
{
  tm_0 tm; // [sp+8h] [bp+8h] BYREF

  strptime(date, "%d %b %Y %H:%M:%S", &tm);
  tm.tm_isdst = 0;
  return mktime((struct tm *)&tm);
}
