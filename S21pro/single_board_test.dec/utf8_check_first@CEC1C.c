size_t __fastcall utf8_check_first(char byte)
{
  if ( (byte & 0x80) == 0 )
  {
    return 1;
  }

  if ( (byte ^ 0x80u) <= 63 || (unsigned __int8)(byte + 64) <= 1u )
  {
    return 0;
  }

  if ( (unsigned __int8)(byte + 62) <= 29u )
  {
    return 2;
  }

  if ( (unsigned __int8)(byte + 32) <= 15u )
  {
    return 3;
  }

  if ( (unsigned __int8)(byte + 16) > 4u )
  {
    return 0;
  }

  return 4;
}
