unsigned __int8 __fastcall c2hex(unsigned __int8 value)
{
  int v1; // r3

  if ( (unsigned int)(value - 48) <= 9 )
  {
    return value & 0xF;
  }

  v1 = value & 0xDF;
  switch ( v1 )
  {
    case 'A':
      return 10;

    case 'B':
      return 11;

    case 'C':
      return 12;

    case 'D':
      return 13;

    case 'E':
      return 14;

    case 'F':
      return 15;
  }

  printf("input value error: %c\n", value);
  return -1;
}
