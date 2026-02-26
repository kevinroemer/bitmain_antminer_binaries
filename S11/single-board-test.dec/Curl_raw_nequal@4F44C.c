bool __fastcall Curl_raw_nequal(_BYTE *a1, unsigned __int8 *a2, int a3)
{
  int v3; // r4
  int v4; // r3
  unsigned __int8 *v5; // r5
  int v6; // t1
  unsigned int v7; // r7
  int v8; // r6
  unsigned __int8 *v9; // r12
  int v10; // r0

  v3 = (unsigned __int8)*a1;
  if ( *a1 )
  {
    v4 = *a2;
    if ( *a2 )
    {
      if ( a3 )
      {
        v5 = a2;
        while ( 1 )
        {
          v7 = (unsigned __int8)(v3 - 97);
          v8 = v3;
          v9 = v5;
          if ( v7 <= 25 )
          {
            v8 = (unsigned __int8)(v3 - 32);
          }

          if ( (unsigned int)(v4 - 97) <= 25 )
          {
            v4 = (unsigned __int8)(v4 - 32);
          }

          ++v5;
          --a3;
          a2 = v5;
          if ( v8 != v4 )
          {
            goto LABEL_x4A6;
          }

          v6 = (unsigned __int8)*++a1;
          v3 = v6;
          if ( !v6 )
          {
            goto LABEL_x4CA;
          }

          v4 = v9[1];
          if ( !v9[1] )
          {
            goto LABEL_x4CA;
          }

          if ( !a3 )
          {
            return 1;
          }
        }
      }

      return 1;
    }
  }

LABEL_x4CA:
  if ( !a3 )
  {
    return 1;
  }

  v9 = a2;
  v7 = (unsigned __int8)(v3 - 97);

LABEL_x4A6:
  v10 = *v9;
  if ( v7 <= 25 )
  {
    v3 = (unsigned __int8)(v3 - 32);
  }

  if ( (unsigned int)(v10 - 97) <= 25 )
  {
    v10 = (unsigned __int8)(v10 - 32);
  }

  return v3 == v10;
}
