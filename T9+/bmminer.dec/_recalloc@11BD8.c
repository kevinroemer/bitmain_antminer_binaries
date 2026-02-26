void __fastcall recalloc(void **ptr, size_t old, size_t news, const char *file, const char *func, const int line)
{
  char *v9; // r0

  if ( news != old )
  {
    v9 = (char *)cgrealloc(*ptr, news, file, func, line);
    *ptr = v9;
    if ( news > old )
    {
      sub_A1BC(&v9[old], 0, news - old);
    }
  }
}
