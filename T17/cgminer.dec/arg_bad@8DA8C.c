char *__cdecl arg_bad(const char *fmt, const char *arg)
{
  size_t v2; // r4
  size_t v3; // r0
  char *str; // [sp+Ch] [bp-10h]

  v2 = strlen(fmt);
  v3 = strlen(arg);
  str = (char *)malloc(v2 + v3);
  sprintf(str, fmt, arg);
  return str;
}
