int32_t __fastcall decode_unicode_escape(const char *str)
{
  int32_t v1; // r1
  int v2; // r3
  int v3; // r2
  int v4; // r1

  if ( *str != 117 )
  {
    _assert_fail("str[0] == 'u'", "load.c", 278u, "decode_unicode_escape");
  }

  v1 = 0;
  v2 = 1;
  while ( 1 )
  {
    v3 = (unsigned __int8)str[v2];
    v4 = 16 * v1;
    if ( (unsigned __int8)(v3 - 48) > 9u )
    {
      break;
    }

    v1 = v3 - 48 + v4;

LABEL_xCE6:
    if ( ++v2 == 5 )
    {
      return v1;
    }
  }

  if ( (unsigned int)(v3 - 97) <= 25 )
  {
    v1 = v3 - 87 + v4;
    goto LABEL_xCE6;
  }

  if ( (unsigned int)(v3 - 65) <= 25 )
  {
    v1 = v3 - 55 + v4;
    goto LABEL_xCE6;
  }

  return -1;
}
