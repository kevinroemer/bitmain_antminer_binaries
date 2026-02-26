int __fastcall utf8_check_first(int a1)
{
  if ( (a1 & 0x80) == 0 )
  {
    return 1;
  }

  if ( (a1 ^ 0x80u) <= 65 )
  {
    return 0;
  }

  if ( (unsigned __int8)(a1 + 62) <= 29u )
  {
    return 2;
  }

  if ( (unsigned __int8)(a1 + 32) <= 15u )
  {
    return 3;
  }

  if ( (unsigned __int8)(a1 + 16) <= 4u )
  {
    return 4;
  }

  return 0;
}
