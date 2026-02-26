int __fastcall decode_unicode_escape(_BYTE *a1)
{
  _BYTE *v1; // r3
  int result; // r0
  _BYTE *v3; // r5
  int v4; // r2
  int v5; // t1
  int v6; // r0
  int v7; // r1

  if ( *a1 != 117 )
  {
    _assert_fail("str[0] == 'u'", "compat/jansson-2.9/src/load.c", 312u, "decode_unicode_escape");
  }

  v1 = a1;
  result = 0;
  v3 = v1 + 4;
  while ( 1 )
  {
    v5 = (unsigned __int8)*++v1;
    v4 = v5;
    v6 = 16 * result;
    v7 = v5 - 48;
    if ( (unsigned __int8)(v5 - 48) > 9u )
    {
      break;
    }

    result = v6 + v7;

LABEL_xDDE:
    if ( v1 == v3 )
    {
      return result;
    }
  }

  if ( (unsigned int)(v4 - 97) <= 25 )
  {
    result = v6 + v4 - 87;
    goto LABEL_xDDE;
  }

  if ( (unsigned int)(v4 - 65) <= 25 )
  {
    result = v6 + v4 - 55;
    goto LABEL_xDDE;
  }

  return -1;
}
