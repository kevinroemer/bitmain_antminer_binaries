unsigned __int8 __cdecl c2hex_0(unsigned __int8 value)
{
  unsigned __int8 ret; // [sp+Fh] [bp+Fh]

  ret = -1;
  if ( value > 47u && value <= 57u )
  {
    return value & 0xF;
  }

  switch ( value )
  {
    case 'a':
    case 'A':
      return 10;

    case 'b':
    case 'B':
      return 11;

    case 'c':
    case 'C':
      return 12;

    case 'd':
    case 'D':
      return 13;

    case 'e':
    case 'E':
      return 14;

    case 'f':
    case 'F':
      return 15;
  }

  printf("input value error: %c\n", value);
  return ret;
}
