unsigned __int8 __cdecl c2hex(unsigned __int8 value)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[259]; // [sp+3Ch] [bp+3Ch] BYREF
  unsigned __int8 ret; // [sp+13Fh] [bp+13Fh]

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

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : input value error: %c\n\n", "c2hex", value);
  snprintf(tmp1, 256u, "input value error: %c\n", value);
  log_to_file(tmp1, time_stamp);
  return ret;
}
