int __fastcall utf8_check_string(int a1, unsigned int a2)
{
  unsigned int i; // r4
  unsigned int v5; // r0
  unsigned int v6; // r5

  if ( !a2 )
  {
    return 1;
  }

  for ( i = 0; i < a2; ++i )
  {
    v5 = utf8_check_first(*(unsigned __int8 *)(a1 + i));
    v6 = v5;
    if ( !v5 )
    {
      return 0;
    }

    if ( v5 != 1 )
    {
      if ( v5 > a2 - i || !utf8_check_full((char *)(a1 + i), v5, nullptr) )
      {
        return 0;
      }

      i = i + v6 - 1;
    }
  }

  return 1;
}
