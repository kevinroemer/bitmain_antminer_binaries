_BYTE *__fastcall BUF_strndup(char *a1, int a2)
{
  char *v2; // r4
  int v3; // r6
  int v4; // r5
  _BYTE *v5; // r2
  int v6; // r3
  bool v8; // zf
  _BYTE *v9; // r1
  int v10; // r0
  _BYTE *v11; // r0
  _BYTE *v12; // r6
  int v13; // r3
  char v14; // r2
  _BYTE *v15; // r1
  int v16; // t1
  _BYTE *v17; // r5

  v2 = a1;
  if ( !a1 )
  {
    return nullptr;
  }

  v3 = a2 - 1;
  if ( a2 )
  {
    v4 = (unsigned __int8)*a1;
    if ( *a1 )
    {
      v5 = a1 + 1;
      v6 = 0;
      do
      {
        v8 = v6 == v3;
        v9 = v5;
        ++v6;
        if ( v8 )
        {
          v4 = v5 - a1;
          v10 = v5 - a1 + 1;
          goto LABEL_x93C;
        }
      }
      while ( *v5++ );

      v4 = v9 - a1;
      v10 = v9 - a1 + 1;
    }
    else
    {
      v10 = 1;
    }
  }
  else
  {
    v4 = 0;
    v10 = 1;
  }

LABEL_x93C:
  v11 = CRYPTO_malloc(v10, (int)"buf_str.c", 88);
  v12 = v11;
  if ( !v11 )
  {
    ERR_put_error(7, 104, 65, "buf_str.c", 90);
    return v12;
  }

  v13 = v4 + 1;
  if ( (unsigned int)(v4 + 1) <= 1 )
  {
    if ( v4 == -1 )
    {
      return v12;
    }
  }
  else
  {
    v14 = *v2;
    if ( *v2 )
    {
      v15 = v11;
      do
      {
        --v13;
        *v15++ = v14;
        v17 = v15;
        if ( v13 == 1 )
        {
          break;
        }

        v16 = (unsigned __int8)*++v2;
        v14 = v16;
      }
      while ( v16 );

      goto LABEL_x968;
    }
  }

  v17 = v11;

LABEL_x968:
  *v17 = 0;
  return v12;
}
