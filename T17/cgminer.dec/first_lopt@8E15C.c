const char *__cdecl first_lopt(unsigned int *i, unsigned int *len)
{
  const char *p; // [sp+Ch] [bp-8h]

  for ( p = first_opt(i, len); p; p = next_opt(p, i, len) )
  {
    if ( *p == 45 )
    {
      --*len;
      return ++p;
    }
  }

  return p;
}
