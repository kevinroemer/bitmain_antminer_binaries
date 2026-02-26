size_t __fastcall sub_4B510(char *s, size_t maxsize, const char *format, const struct tm *tp)
{
  return strftime(s, maxsize, format, tp);
}
