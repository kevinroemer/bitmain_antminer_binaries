unsigned __int8 __cdecl c2hex(unsigned __int8 value)
{
  char tmp42[2051]; // [sp+Ch] [bp+Ch] BYREF
  unsigned __int8 ret; // [sp+80Fh] [bp+80Fh]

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

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    snprintf(tmp42, 2048u, "input value error: %c\n", value);
    applog(3, tmp42, 0);
  }

  return ret;
}
