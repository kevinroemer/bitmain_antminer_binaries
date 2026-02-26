void *__fastcall cgmalloc(size_t a1, const char *a2, const char *a3, int a4)
{
  size_t v5; // r4
  void *result; // r0
  char s[2048]; // [sp+10h] [bp-800h] BYREF

  v5 = a1;
  if ( a1 << 30 )
  {
    v5 = (a1 & 0xFFFFFFFC) + 4;
  }

  result = malloc(v5);
  if ( !result )
  {
    snprintf(s, 2048u, "Failed to malloc size %d from %s %s:%d", v5, a2, a3, a4);
    applog(3, s, 1);
    quit(1);
  }

  return result;
}
