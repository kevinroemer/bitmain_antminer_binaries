const char *__cdecl first_sopt(unsigned int *i)
{
  unsigned int len; // [sp+8h] [bp+8h] BYREF
  const char *p; // [sp+Ch] [bp+Ch]

  len = 0;
  for ( p = first_opt(i, &len); p && *p == 45; p = next_opt(p, i, &len) )
  {
    ;
  }

  return p;
}
