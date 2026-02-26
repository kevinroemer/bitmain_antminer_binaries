unsigned __int8 __cdecl c2hex(unsigned __int8 value)
{
  FILE *pFile; // [sp+10h] [bp+8h]
  unsigned __int8 ret; // [sp+17h] [bp+Fh]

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

  if ( log_level > 1 )
  {
    print_crt_time_to_file(log_file, 1u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: input value error: %c\n", "driver-btm-soc.c", 4850, "c2hex", value);
    }

    fclose(pFile);
  }

  return ret;
}
