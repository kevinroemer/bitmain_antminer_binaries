void *__fastcall cgcalloc(int memb, size_t size, const char *file, const char *func, const int line)
{
  size_t v5; // r4
  size_t v6; // r1
  void *result; // r0
  char tmp42[2048]; // [sp+10h] [bp-800h] BYREF

  v5 = size;
  v6 = size << 30;
  if ( v6 )
  {
    v5 &= 4294967292u;
  }

  if ( v6 )
  {
    v5 += 4;
  }

  result = calloc(memb, v5);
  if ( !result )
  {
    snprintf(tmp42, 2048u, "Failed to calloc memb %d size %d from %s %s:%d", memb, v5, file, func, line);
    applog(3, tmp42, 1);
    quit(1);
  }

  return result;
}
