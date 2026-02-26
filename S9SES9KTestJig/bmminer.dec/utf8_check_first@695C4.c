size_t __cdecl utf8_check_first(char byte)
{
  if ( byte >= 0 )
  {
    return 1;
  }

  if ( (unsigned __int8)byte <= 191u )
  {
    return 0;
  }

  if ( (unsigned __int8)byte == 192 || (unsigned __int8)byte == 193 )
  {
    return 0;
  }

  if ( (unsigned __int8)byte > 193u && (unsigned __int8)byte <= 223u )
  {
    return 2;
  }

  if ( (unsigned __int8)byte > 223u && (unsigned __int8)byte <= 239u )
  {
    return 3;
  }

  if ( (unsigned __int8)byte <= 239u || (unsigned __int8)byte > 244u )
  {
    return 0;
  }

  return 4;
}
