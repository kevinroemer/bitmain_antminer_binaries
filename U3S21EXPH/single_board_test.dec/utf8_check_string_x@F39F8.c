int __cdecl utf8_check_string_x(const char *string, int length, int *p_err_pos)
{
  int v4; // r3
  int v6; // [sp+0h] [bp-8h]
  int lengtha; // [sp+10h] [bp+8h]
  char tmp42[2048]; // [sp+18h] [bp+10h] BYREF
  int count; // [sp+818h] [bp+810h]
  int i; // [sp+81Ch] [bp+814h]

  lengtha = length;
  if ( length == -1 )
  {
    lengtha = sub_4B2A4(string);
  }

  for ( i = 0; i < lengtha; ++i )
  {
    count = utf8_check_first(string[i]);
    if ( !count )
    {
      *p_err_pos = -1;
      v6 = (unsigned __int8)string[i];
      sub_4B58C(tmp42, 2048u, "first string count is 0,[%d]:%c\n");
      applog(5, tmp42, 0);
      return 0;
    }

    if ( count > 1 )
    {
      if ( i + count > lengtha )
      {
        *p_err_pos = -1;
        v4 = (unsigned __int8)string[i];
        sub_4B58C(tmp42, 2048u, "first string count+1>len,:%c\n");
        applog(5, tmp42, 0);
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
