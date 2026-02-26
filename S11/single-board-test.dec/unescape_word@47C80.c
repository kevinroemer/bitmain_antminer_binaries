_BYTE *__fastcall unescape_word(int a1, int a2)
{
  _BYTE *v2; // r6
  _BYTE *v3; // r0
  _BYTE *v4; // r4
  unsigned int v5; // r3
  _BYTE *v6; // r1
  int v7; // r2
  bool v8; // zf
  unsigned int v9; // t1
  bool v10; // cc
  int v11; // r2
  unsigned int v12; // t1
  int v14; // [sp+4h] [bp-4h] BYREF

  v2 = (_BYTE *)curl_easy_unescape(a1, a2, 0, &v14);
  if ( !v2 )
  {
    return nullptr;
  }

  v3 = Curl_cmalloc(2 * v14 + 1);
  v4 = v3;
  if ( v3 )
  {
    v5 = (unsigned __int8)*v2;
    if ( *v2 )
    {
      v6 = v2;
      v7 = 0;
      do
      {
        while ( 1 )
        {
          v10 = v5 > 127;
          if ( v5 != 127 )
          {
            v10 = v5 > 32;
          }

          if ( !v10 )
          {
            break;
          }

          v8 = v5 == 39;
          if ( v5 != 39 )
          {
            v8 = v5 == 34;
          }

          if ( v8 || v5 == 92 )
          {
            break;
          }

          v3[v7++] = v5;
          v9 = (unsigned __int8)*++v6;
          v5 = v9;
          if ( !v9 )
          {
            goto LABEL_xDC;
          }
        }

        v3[v7] = 92;
        v11 = v7 + 1;
        v3[v11] = v5;
        v7 = v11 + 1;
        v12 = (unsigned __int8)*++v6;
        v5 = v12;
      }
      while ( v12 );
    }
    else
    {
      v7 = (unsigned __int8)*v2;
    }

LABEL_xDC:
    v3[v7] = 0;
  }

  Curl_cfree(v2);
  return v4;
}
