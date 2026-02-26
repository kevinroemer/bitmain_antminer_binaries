int __fastcall strcpy_url(int result, _BYTE *a2)
{
  int v2; // r3
  _BYTE *v3; // r5
  _BYTE *v4; // r4
  int v5; // r6
  int v6; // t1
  int v7; // t1
  int v8; // r0

  v2 = (unsigned __int8)*a2;
  if ( *a2 )
  {
    v3 = a2;
    v4 = (_BYTE *)result;
    v5 = 1;
    while ( 1 )
    {
      if ( v2 == 32 )
      {
        if ( !v5 )
        {
          *v4++ = 43;
          goto LABEL_xE06;
        }

        *v4 = 37;
        v4[1] = 50;
        v4[2] = 48;
        v4 += 3;
        v7 = (unsigned __int8)*++v3;
        v2 = v7;
        if ( !v7 )
        {
          goto LABEL_xE26;
        }
      }
      else
      {
        if ( v2 == 63 )
        {
          v5 = 0;
        }

        else if ( (v2 & 0x80) != 0 )
        {
          v8 = (int)v4;
          v4 += 3;
          result = curl_msnprintf(v8, 4, "%%%02x", v2);
          goto LABEL_xE06;
        }

        *v4++ = v2;

LABEL_xE06:
        v6 = (unsigned __int8)*++v3;
        v2 = v6;
        if ( !v6 )
        {
          goto LABEL_xE26;
        }
      }
    }
  }

  v4 = (_BYTE *)result;

LABEL_xE26:
  *v4 = 0;
  return result;
}
