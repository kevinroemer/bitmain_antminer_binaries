_BYTE *__fastcall first_lopt(unsigned int *a1, _DWORD *a2)
{
  _BYTE *opt; // r0
  int *v4; // r1
  int *v5; // r4

  opt = (_BYTE *)first_opt(a1, a2);
  if ( !opt )
  {
    return nullptr;
  }

  v5 = v4;
  while ( *opt != 45 )
  {
    opt = (_BYTE *)next_opt((int)opt, a1, v5);
    if ( !opt )
    {
      return nullptr;
    }
  }

  --*v5;
  return opt + 1;
}
