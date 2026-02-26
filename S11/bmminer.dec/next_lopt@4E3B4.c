_BYTE *__fastcall next_lopt(int a1, unsigned int *a2, int *a3)
{
  _BYTE *opt; // r0

  opt = (_BYTE *)next_opt(a1, a2, a3);
  if ( !opt )
  {
    return nullptr;
  }

  while ( *opt != 45 )
  {
    opt = (_BYTE *)next_opt((int)opt, a2, a3);
    if ( !opt )
    {
      return nullptr;
    }
  }

  --*a3;
  return opt + 1;
}
