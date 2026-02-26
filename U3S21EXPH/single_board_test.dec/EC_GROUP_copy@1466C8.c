int __fastcall EC_GROUP_copy(int *a1, int a2)
{
  _DWORD *v5; // r7
  void (__fastcall **v6)(_DWORD); // r4
  void (__fastcall *v7)(_DWORD); // r5
  void *v8; // r0
  int **i; // r5
  int v10; // r10
  int *v11; // r4
  int *v12; // r6
  int *v13; // r11
  _DWORD *v14; // r3
  _DWORD *v15; // r0
  _DWORD *v16; // r1
  _DWORD *v17; // r4
  int (__fastcall *v18)(_DWORD *); // r3
  int v19; // r1
  int v20; // r2
  int v21; // r3
  void *v22; // r0
  _BYTE *v23; // r0
  _BYTE *v24; // r0
  int v25; // r3
  void (__fastcall *v26)(int); // r3
  int v27; // r0
  int v28; // r1

  if ( !*(_DWORD *)(*a1 + 20) )
  {
    ERR_put_error(16, 106, 66, "ec_lib.c", 176);
    return 0;
  }

  if ( *a1 != *(_DWORD *)a2 )
  {
    ERR_put_error(16, 106, 101, "ec_lib.c", 180);
    return 0;
  }

  if ( a1 == (int *)a2 )
  {
    return 1;
  }

  v5 = a1 + 17;
  if ( a1 != (int *)-68 )
  {
    v6 = (void (__fastcall **)(_DWORD))a1[17];
    if ( v6 )
    {
      do
      {
        v7 = *v6;
        v6[3](v6[1]);
        v8 = v6;
        v6 = (void (__fastcall **)(_DWORD))v7;
        CRYPTO_free(v8);
      }
      while ( v7 );
    }

    a1[17] = 0;
  }

  for ( i = *(int ***)(a2 + 68); i; i = (int **)*i )
  {
    v10 = ((int (__fastcall *)(int *))i[2])(i[1]);
    if ( !v10 )
    {
      return 0;
    }

    v11 = i[2];
    v12 = i[3];
    v13 = i[4];
    if ( a1 == (int *)-68 )
    {
      return 0;
    }

    v14 = (_DWORD *)*v5;
    if ( *v5 )
    {
      while ( v11 != (int *)v14[2] || v12 != (int *)v14[3] || v13 != (int *)v14[4] )
      {
        v14 = (_DWORD *)*v14;
        if ( !v14 )
        {
          goto LABEL_x6776;
        }
      }

      ERR_put_error(16, 211, 108, "ec_lib.c", 569);
      return 0;
    }

LABEL_x6776:
    v15 = CRYPTO_malloc(20, (int)"ec_lib.c", 578);
    if ( !v15 )
    {
      return 0;
    }

    v15[1] = v10;
    v15[2] = v11;
    v15[3] = v12;
    v15[4] = v13;
    *v15 = *v5;
    *v5 = v15;
  }

  if ( *(int *)(a2 + 52) < 0 && *(_DWORD *)(a2 + 172) )
  {
    if ( !a1[43] )
    {
      v27 = BN_MONT_CTX_new();
      a1[43] = v27;
      if ( !v27 )
      {
        return 0;
      }

      v28 = *(_DWORD *)(a2 + 172);
    }

    if ( !BN_MONT_CTX_copy() )
    {
      return 0;
    }
  }

  else if ( a1[13] < 0 )
  {
    if ( a1[43] )
    {
      BN_MONT_CTX_free();
      a1[43] = 0;
    }
  }

  v16 = *(_DWORD **)(a2 + 4);
  v17 = (_DWORD *)a1[1];
  if ( v16 )
  {
    if ( v17 )
    {
LABEL_x67C0:
      v18 = *(int (__fastcall **)(_DWORD *))(*v17 + 52);
      if ( !v18 )
      {
        ERR_put_error(16, 114, 66, "ec_lib.c", 757);
        return 0;
      }

      if ( *v17 != *v16 )
      {
        ERR_put_error(16, 114, 101, "ec_lib.c", 761);
        return 0;
      }

      if ( v16 != v17 && !v18(v17) )
      {
        return 0;
      }

      goto LABEL_x6804;
    }

    if ( *(_DWORD *)(*a1 + 40) )
    {
      v24 = CRYPTO_malloc(68, (int)"ec_lib.c", 715);
      v17 = v24;
      if ( v24 )
      {
        v25 = *a1;
        *(_DWORD *)v24 = *a1;
        if ( (*(int (**)(void))(v25 + 40))() )
        {
          a1[1] = (int)v17;
          v16 = *(_DWORD **)(a2 + 4);
          goto LABEL_x67C0;
        }

        CRYPTO_free(v17);
      }
      else
      {
        ERR_put_error(16, 121, 65, "ec_lib.c", 717);
      }
    }
    else
    {
      ERR_put_error(16, 121, 66, "ec_lib.c", 711);
    }

    a1[1] = 0;
    return 0;
  }

  if ( v17 )
  {
    v26 = *(void (__fastcall **)(int))(*v17 + 48);
    if ( v26 || (v26 = *(void (__fastcall **)(int))(*v17 + 44)) != nullptr )
    {
      v26(a1[1]);
    }

    OPENSSL_cleanse((unsigned __int8 *)v17, 68u);
    CRYPTO_free(v17);
    a1[1] = 0;
  }

LABEL_x6804:
  if ( !BN_copy((void **)a1 + 2, (void **)(a2 + 8)) || !BN_copy((void **)a1 + 7, (void **)(a2 + 28)) )
  {
    return 0;
  }

  v19 = *(_DWORD *)(a2 + 52);
  v20 = *(_DWORD *)(a2 + 56);
  v21 = *(_DWORD *)(a2 + 60);
  a1[12] = *(_DWORD *)(a2 + 48);
  a1[13] = v19;
  a1[14] = v20;
  v22 = (void *)a1[15];
  if ( v21 )
  {
    if ( v22 )
    {
      CRYPTO_free(v22);
    }

    v23 = CRYPTO_malloc(*(_DWORD *)(a2 + 64), (int)"ec_lib.c", 243);
    a1[15] = (int)v23;
    if ( !v23 || !sub_4B2D8(v23, *(const void **)(a2 + 60), *(_DWORD *)(a2 + 64)) )
    {
      return 0;
    }

    a1[16] = *(_DWORD *)(a2 + 64);
  }
  else
  {
    if ( v22 )
    {
      CRYPTO_free(v22);
    }

    a1[15] = 0;
    a1[16] = 0;
  }

  return (*(int (__fastcall **)(int *, int))(*a1 + 20))(a1, a2);
}
