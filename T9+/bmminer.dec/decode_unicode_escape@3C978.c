int32_t __fastcall decode_unicode_escape(const char *str)
{
  int32_t v1; // r1
  int i; // r3
  int v3; // r2
  int v4; // r5
  int v5; // r1

  if ( *str != 117 )
  {
    _assert_fail("str[0] == 'u'", "compat/jansson-2.6/src/load.c", 288u, "decode_unicode_escape");
  }

  v1 = 0;
  for ( i = 1; i != 5; ++i )
  {
    v3 = (unsigned __int8)str[i];
    v4 = 16 * v1;
    v5 = v3 - 48;
    if ( (unsigned __int8)(v3 - 48) <= 9u )
    {
      goto LABEL_x9A0;
    }

    if ( (unsigned int)(v3 - 97) <= 25 )
    {
      v5 = v3 - 87;

LABEL_x9A0:
      v1 = v5 + v4;
      continue;
    }

    if ( (unsigned int)(v3 - 65) > 25 )
    {
      _assert_fail(word_4E82C, "compat/jansson-2.6/src/load.c", 300u, "decode_unicode_escape");
    }

    v1 = v3 - 55 + v4;
  }

  return v1;
}
