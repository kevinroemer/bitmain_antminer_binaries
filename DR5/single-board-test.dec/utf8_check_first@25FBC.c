int __fastcall utf8_check_first(unsigned __int8 a1)
{
  if ( (a1 & 128u) == 0 )
  {
    return 1;
  }

  if ( a1 <= 191u )
  {
    return 0;
  }

  if ( a1 == 192 || a1 == 193 )
  {
    return 0;
  }

  if ( a1 > 193u && a1 <= 223u )
  {
    return 2;
  }

  if ( a1 > 223u && a1 <= 239u )
  {
    return 3;
  }

  if ( a1 <= 239u || a1 > 244u )
  {
    return 0;
  }

  return 4;
}
