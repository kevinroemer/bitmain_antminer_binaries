void **__fastcall recalloc(void **result, unsigned int a2, size_t a3, const char *a4, const char *a5, int a6)
{
  _DWORD *v7; // r7

  if ( a3 != a2 )
  {
    v7 = result;
    result = (void **)cgrealloc(*result, a3, a4, a5, a6);
    *v7 = result;
    if ( a3 > a2 )
    {
      return (void **)j_memset((char *)result + a2, 0, a3 - a2);
    }
  }

  return result;
}
