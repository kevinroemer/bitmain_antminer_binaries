void __cdecl recalloc(void **ptr, size_t old, size_t news, const char *file, const char *func, const int line)
{
  if ( news != old )
  {
    *ptr = cgrealloc(*ptr, news, file, func, line);
    if ( news > old )
    {
      memset((char *)*ptr + old, 0, news - old);
    }
  }
}
