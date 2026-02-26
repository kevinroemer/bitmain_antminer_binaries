unsigned __int8 __cdecl c2hex(unsigned __int8 value)
{
  char tmp42[259]; // [sp+Ch] [bp+Ch] BYREF
  unsigned __int8 ret; // [sp+10Fh] [bp+10Fh]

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

  snprintf(tmp42, 256u, "input value 3: %c\n", value);
  puts(tmp42);
  return ret;
}
