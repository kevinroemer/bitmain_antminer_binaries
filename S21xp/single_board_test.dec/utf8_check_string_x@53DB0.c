int __cdecl utf8_check_string_x(const char *string, int length, int *p_err_pos)
{
  int lengtha; // [sp+8h] [bp+8h]
  int count; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  lengtha = length;
  if ( length == -1 )
  {
    lengtha = strlen(string);
  }

  for ( i = 0; i < lengtha; ++i )
  {
    count = utf8_check_first(string[i]);
    if ( !count )
    {
      *p_err_pos = -1;
      return 0;
    }

    if ( count > 1 )
    {
      if ( i + count > lengtha )
      {
        *p_err_pos = -1;
        return 0;
      }

      if ( !utf8_check_full(&string[i], count, nullptr) )
      {
        *p_err_pos = i;
        return 0;
      }

      i += count - 1;
    }
  }

  return 1;
}
