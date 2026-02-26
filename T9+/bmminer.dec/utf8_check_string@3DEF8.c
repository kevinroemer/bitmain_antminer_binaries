int __fastcall utf8_check_string(const char *string, int length)
{
  int v2; // r8
  int v4; // r4
  int v5; // r5
  int v6; // r5
  int v7; // r1

  v2 = length;
  if ( length == -1 )
  {
    v2 = strlen(string);
  }

  if ( v2 <= 0 )
  {
    return 1;
  }

  v4 = 0;
  while ( 1 )
  {
    v6 = utf8_check_first(string[v4]);
    v7 = v6;
    if ( !v6 )
    {
      break;
    }

    if ( v6 > 1 )
    {
      if ( v2 < v4 + v6 )
      {
        return 0;
      }

      v5 = v6 - 1;
      if ( !utf8_check_full(&string[v4], v7, nullptr) )
      {
        return 0;
      }

      v4 += v5;
    }

    if ( v2 <= ++v4 )
    {
      return 1;
    }
  }

  return 0;
}
