const char *__cdecl first_sopt(unsigned int *i)
{
  unsigned int len; // [sp+8h] [bp-Ch] BYREF
  const char *p; // [sp+Ch] [bp-8h]

  len = 0;
  for ( p = first_opt(i, &len); p && *p == 45; p = next_opt(p, i, &len) )
  {
    ;
  }

  return p;
}
