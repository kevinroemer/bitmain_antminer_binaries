bool __fastcall Curl_raw_equal(_BYTE *a1, unsigned __int8 *a2)
{
  int v2; // r2
  int v3; // r3
  unsigned __int8 *v4; // r4
  int v5; // t1
  unsigned int v6; // r5
  int v7; // r1
  unsigned __int8 *v8; // r7

  v2 = (unsigned __int8)*a1;
  if ( *a1 )
  {
    v3 = *a2;
    if ( *a2 )
    {
      v4 = a2;
      while ( 1 )
      {
        v6 = (unsigned __int8)(v2 - 97);
        v7 = v2;
        v8 = v4;
        if ( v6 <= 25 )
        {
          v7 = (unsigned __int8)(v2 - 32);
        }

        if ( (unsigned int)(v3 - 97) <= 25 )
        {
          v3 = (unsigned __int8)(v3 - 32);
        }

        if ( v7 != v3 )
        {
          break;
        }

        v5 = (unsigned __int8)*++a1;
        v2 = v5;
        a2 = ++v4;
        if ( !v5 )
        {
          goto LABEL_x43C;
        }

        v3 = v8[1];
        if ( !v8[1] )
        {
          goto LABEL_x442;
        }
      }

      v3 = *v4;
    }
    else
    {
LABEL_x442:
      v6 = (unsigned __int8)(v2 - 97);
    }

    if ( v6 <= 25 )
    {
      v2 = (unsigned __int8)(v2 - 32);
    }
  }
  else
  {
LABEL_x43C:
    v3 = *a2;
    v2 = 0;
  }

  if ( (unsigned int)(v3 - 97) <= 25 )
  {
    v3 = (unsigned __int8)(v3 - 32);
  }

  return v2 == v3;
}
