int __fastcall utf8_check_string(const char *string, size_t length)
{
  size_t v4; // r4
  size_t v5; // r4
  size_t v6; // r5
  const char *v7; // r0

  if ( !length )
  {
    return 1;
  }

  v4 = 0;
  while ( 1 )
  {
    v6 = utf8_check_first(string[v4]);
    v7 = &string[v4];
    if ( !v6 )
    {
      break;
    }

    if ( v6 > 1 )
    {
      if ( v6 > length - v4 )
      {
        return 0;
      }

      v5 = v6 + v4;
      if ( !utf8_check_full(v7, v6, nullptr) )
      {
        return 0;
      }

      v4 = v5 - 1;
    }

    if ( length <= ++v4 )
    {
      return 1;
    }
  }

  return 0;
}
