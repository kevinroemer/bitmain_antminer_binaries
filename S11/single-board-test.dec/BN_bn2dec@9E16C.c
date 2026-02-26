_BYTE *__fastcall BN_bn2dec(void **a1)
{
  int v2; // r0
  int v3; // r4
  int v4; // r11
  int *v5; // r9
  _BYTE *v6; // r0
  bool v7; // zf
  _BYTE *v8; // r5
  int v10; // r4
  _BYTE *v11; // r0
  void **v12; // r6
  int v13; // r10
  _BYTE *v14; // r4
  int *v15; // r8
  int v16; // r0
  int *v17; // r7
  int *v18; // r7
  _BYTE *v19; // r3
  int v20; // t1
  _BYTE *v21; // r3
  void *v22; // r0

  v2 = BN_num_bits(a1);
  v3 = 3 * v2 / 10 + 3 * v2 / 1000;
  v4 = v3 + 2;
  v5 = (int *)CRYPTO_malloc(4 * ((v3 + 2) / 9 + 1), (int)"bn_print.c", 123);
  v6 = CRYPTO_malloc(v3 + 5, (int)"bn_print.c", 124);
  v7 = v6 == nullptr;
  if ( v6 )
  {
    v7 = v5 == nullptr;
  }

  v8 = v6;
  if ( !v7 )
  {
    v10 = 1;
    v11 = BN_dup(a1);
    v12 = (void **)v11;
    if ( !v11 )
    {
      goto LABEL_x21A;
    }

    v10 = *((_DWORD *)v11 + 1);
    if ( !v10 )
    {
      v8[1] = 0;
      *v8 = 48;

LABEL_x21A:
      CRYPTO_free(v5);
      if ( v12 )
      {
        BN_free(v12);
      }

      goto LABEL_x1F8;
    }

    if ( *((_DWORD *)v11 + 3) )
    {
      *v8 = 45;
      v14 = v8 + 1;
      v13 = -1;
      if ( !*((_DWORD *)v11 + 1) )
      {
        v16 = *(v5 - 1);
        v17 = v5;
        goto LABEL_x252;
      }
    }
    else
    {
      v13 = 0;
      v14 = v8;
    }

    v15 = v5;
    do
    {
      v16 = BN_div_word(v12, 1000000000);
      *v15++ = v16;
      v17 = v15;
    }
    while ( v12[1] );

LABEL_x252:
    v18 = v17 - 1;
    BIO_snprintf(v14, v13 + v4 + 3, "%u", v16);
    if ( *v14 )
    {
      v19 = v14 + 1;
      do
      {
        v14 = v19++;
      }
      while ( *v14 );
    }

    while ( v5 != v18 )
    {
      while ( 1 )
      {
        v20 = *--v18;
        BIO_snprintf(v14, v8 - v14 + v4 + 3, "%09u", v20);
        if ( !*v14 )
        {
          break;
        }

        v21 = v14 + 1;
        do
        {
          v14 = v21++;
        }
        while ( *v14 );

        if ( v5 == v18 )
        {
          goto LABEL_x2A0;
        }
      }
    }

LABEL_x2A0:
    v10 = 0;
    goto LABEL_x21A;
  }

  ERR_put_error(3, 104, 65, "bn_print.c", 126);
  if ( v5 )
  {
    v10 = (int)v8;
    if ( v8 )
    {
      v10 = 1;
    }

    CRYPTO_free(v5);
  }
  else
  {
    v10 = (int)v8;
    if ( v8 )
    {
      v10 = 1;
    }
  }

LABEL_x1F8:
  if ( v10 )
  {
    v22 = v8;
    v8 = nullptr;
    CRYPTO_free(v22);
  }

  return v8;
}
