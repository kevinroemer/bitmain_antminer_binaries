int __fastcall c2hex(unsigned __int8 a1)
{
  FILE *stream; // [sp+10h] [bp+8h]
  unsigned __int8 v4; // [sp+17h] [bp+Fh]

  v4 = -1;
  if ( a1 <= 47u || a1 > 57u )
  {
    switch ( a1 )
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

      default:
        if ( (unsigned int)log_level > 1 )
        {
          stream = fopen(log_file, "a+");
          if ( stream )
          {
            fprintf(stream, "%s:%d: input value error: %c\n", "driver-bitmain.c", 674, a1);
          }

          fclose(stream);
        }

        break;
    }
  }
  else
  {
    return a1 & 0xF;
  }

  return v4;
}
