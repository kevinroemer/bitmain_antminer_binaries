void *__cdecl cgmalloc(uint32_t size, const char *file, const char *func, const int line)
{
  size_t sizea[2]; // [sp+1Ch] [bp-810h] BYREF
  char tmp42[2048]; // [sp+24h] [bp-808h] BYREF
  void *ret; // [sp+824h] [bp-8h]

  sizea[0] = size;
  align_len(sizea);
  ret = malloc(sizea[0]);
  if ( !ret )
  {
    snprintf(tmp42, 2048u, "Failed to malloc size %d from %s %s:%d", sizea[0], file, func, line);
    applog(3, tmp42, 1);
    quit(1);
  }

  return ret;
}
