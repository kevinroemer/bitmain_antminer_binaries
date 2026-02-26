int __cdecl utf8_check_string(const char *string, size_t length)
{
  size_t count; // [sp+8h] [bp+8h]
  unsigned int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i < length; ++i )
  {
    count = utf8_check_first(string[i]);
    if ( !count )
    {
      return 0;
    }

    if ( count > 1 )
    {
      if ( length - i < count )
      {
        return 0;
      }

      if ( !utf8_check_full(&string[i], count, nullptr) )
      {
        return 0;
      }

      i = count + i - 1;
    }
  }

  return 1;
}
