_BYTE *__fastcall BUF_strdup(const char *a1)
{
  const char *v1; // r4
  size_t v2; // r0
  int v3; // r5
  _BYTE *v4; // r3
  int v5; // r2
  bool v7; // zf
  _BYTE *v8; // r1
  int v9; // r0
  _BYTE *v10; // r0
  _BYTE *v11; // r6
  int v12; // r3
  char v13; // r2
  char *v14; // r1
  int v15; // t1
  char *v16; // r5

  v1 = a1;
  if ( !a1 )
  {
    return nullptr;
  }

  v2 = sub_4B2A4(a1);
  if ( v2 )
  {
    v3 = *(unsigned __int8 *)v1;
    if ( *v1 )
    {
      v4 = v1 + 1;
      v5 = 0;
      do
      {
        v7 = v5 == v2 - 1;
        v8 = v4;
        ++v5;
        if ( v7 )
        {
          v3 = v4 - v1;
          v9 = v4 - v1 + 1;
          goto LABEL_x3E4;
        }
      }
      while ( *v4++ );

      v3 = v8 - v1;
      v9 = v8 - v1 + 1;
    }
    else
    {
      v9 = 1;
    }
  }
  else
  {
    v3 = 0;
    v9 = 1;
  }

LABEL_x3E4:
  v10 = CRYPTO_malloc(v9, (int)"buf_str.c", 88);
  v11 = v10;
  if ( !v10 )
  {
    ERR_put_error(7, 104, 65, "buf_str.c", 90);
    return v11;
  }

  v12 = v3 + 1;
  if ( (unsigned int)(v3 + 1) <= 1 )
  {
    if ( v3 == -1 )
    {
      return v11;
    }
  }
  else
  {
    v13 = *v1;
    if ( *v1 )
    {
      v14 = v10;
      do
      {
        --v12;
        *v14++ = v13;
        v16 = v14;
        if ( v12 == 1 )
        {
          break;
        }

        v15 = *(unsigned __int8 *)++v1;
        v13 = v15;
      }
      while ( v15 );

      goto LABEL_x410;
    }
  }

  v16 = v10;

LABEL_x410:
  *v16 = 0;
  return v11;
}
