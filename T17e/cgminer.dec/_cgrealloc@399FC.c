void *__cdecl cgrealloc(void *ptr, size_t size, const char *file, const char *func, const int line)
{
  size_t sizea; // [sp+18h] [bp-814h] BYREF
  void *ptra; // [sp+1Ch] [bp-810h]
  char tmp42[2048]; // [sp+24h] [bp-808h] BYREF
  void *ret; // [sp+824h] [bp-8h]

  ptra = ptr;
  sizea = size;
  align_len(&sizea);
  ret = realloc(ptra, sizea);
  if ( !ret )
  {
    snprintf(tmp42, 2048u, "Failed to realloc size %d from %s %s:%d", sizea, file, func, line);
    applog(3, tmp42, 1);
    quit(1);
  }

  return ret;
}
