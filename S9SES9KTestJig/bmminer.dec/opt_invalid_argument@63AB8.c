char *__cdecl opt_invalid_argument(const char *arg)
{
  size_t v1; // r0
  char *str; // [sp+Ch] [bp+Ch]

  v1 = strlen(arg);
  str = (char *)malloc(v1 + 22);
  sprintf(str, "Invalid argument '%s'", arg);
  return str;
}
