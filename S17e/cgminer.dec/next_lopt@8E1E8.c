const char *__cdecl next_lopt(const char *p, unsigned int *i, unsigned int *len)
{
  const char *pa; // [sp+Ch] [bp-8h]

  for ( pa = next_opt(p, i, len); pa; pa = next_opt(pa, i, len) )
  {
    if ( *pa == 45 )
    {
      --*len;
      return ++pa;
    }
  }

  return pa;
}
