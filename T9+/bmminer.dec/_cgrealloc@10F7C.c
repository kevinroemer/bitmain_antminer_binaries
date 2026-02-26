void *__fastcall cgrealloc(void *ptr, size_t size, const char *file, const char *func, const int line)
{
  size_t v5; // r4
  void *result; // r0
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  v5 = size;
  if ( size << 30 )
  {
    v5 = (size & 0xFFFFFFFC) + 4;
  }

  result = realloc(ptr, v5);
  if ( !result )
  {
    snprintf(tmp42, 2048u, "Failed to realloc size %d from %s %s:%d", v5, file, func, line);
    applog(3, tmp42, 1);
    quit(1);
  }

  return result;
}
