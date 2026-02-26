void *__fastcall cgrealloc(void *a1, size_t a2, const char *a3, const char *a4, int a5)
{
  size_t v6; // r4
  void *result; // r0
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  v6 = a2;
  if ( a2 << 30 )
  {
    v6 = (a2 & 0xFFFFFFFC) + 4;
  }

  result = realloc(a1, v6);
  if ( !result )
  {
    snprintf(s, 2048u, "Failed to realloc size %d from %s %s:%d", v6, a3, a4, a5);
    applog(3, s, 1);
    quit(1);
  }

  return result;
}
