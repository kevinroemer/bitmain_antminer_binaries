void *__fastcall cgmalloc(unsigned int size, const char *file, const char *func, const int line)
{
  size_t v5; // r4
  void *result; // r0
  char tmp42[2048]; // [sp+10h] [bp-800h] BYREF

  v5 = size;
  if ( size << 30 )
  {
    v5 = (size & 0xFFFFFFFC) + 4;
  }

  result = malloc(v5);
  if ( !result )
  {
    snprintf(tmp42, 2048u, "Failed to malloc size %d from %s %s:%d", v5, file, func, line);
    applog(3, tmp42, 1);
    quit(1);
  }

  return result;
}
