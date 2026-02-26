const char *__cdecl next_sopt(const char *p, unsigned int *i)
{
  const char *pa; // [sp+4h] [bp-10h]
  unsigned int len; // [sp+Ch] [bp-8h] BYREF

  len = 1;
  for ( pa = next_opt(p, i, &len); pa && *pa == 45; pa = next_opt(pa, i, &len) )
  {
    ;
  }

  return pa;
}
