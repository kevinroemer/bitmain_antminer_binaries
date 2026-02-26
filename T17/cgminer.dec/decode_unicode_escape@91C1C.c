int32_t __cdecl decode_unicode_escape(const char *str)
{
  unsigned __int8 c; // [sp+Fh] [bp-Dh]
  int32_t value; // [sp+10h] [bp-Ch]
  int32_t valuea; // [sp+10h] [bp-Ch]
  int i; // [sp+14h] [bp-8h]

  value = 0;
  if ( *str != 117 )
  {
    _assert_fail("str[0] == 'u'", "compat/jansson-2.9/src/load.c", 312u, "decode_unicode_escape");
  }

  for ( i = 1; i <= 4; ++i )
  {
    c = str[i];
    valuea = 16 * value;
    if ( c <= 47u || c > 57u )
    {
      if ( c <= 96u || c > 122u )
      {
        if ( c <= 64u || c > 90u )
        {
          return -1;
        }

        value = valuea + c - 55;
      }
      else
      {
        value = valuea + c - 87;
      }
    }
    else
    {
      value = valuea + c - 48;
    }
  }

  return value;
}
