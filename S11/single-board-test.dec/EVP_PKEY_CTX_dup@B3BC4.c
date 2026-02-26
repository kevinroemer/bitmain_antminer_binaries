_DWORD *__fastcall EVP_PKEY_CTX_dup(_DWORD *a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r5
  int v4; // r3
  int v5; // r0
  int v6; // r3
  int v7; // r0
  int v8; // r2
  int v9; // r6
  int (__fastcall *v10)(_DWORD *, _DWORD *); // r2
  void (__fastcall *v12)(_DWORD *); // r3
  _DWORD *v13; // r0
  _DWORD *v14; // r0
  _DWORD *v15; // r0
  void *v16; // r0

  if ( !*a1 || !*(_DWORD *)(*a1 + 12) )
  {
    return nullptr;
  }

  v2 = (_DWORD *)a1[1];
  if ( v2 )
  {
    v3 = (_DWORD *)ENGINE_init(v2);
    if ( !v3 )
    {
      ERR_put_error(6, 156, 38, (int)"pmeth_lib.c", 312);
      return v3;
    }
  }

  v3 = CRYPTO_malloc(40, (int)"pmeth_lib.c", 316);
  if ( !v3 )
  {
    return nullptr;
  }

  v4 = a1[1];
  v5 = a1[2];
  *v3 = *a1;
  v3[1] = v4;
  v6 = v5;
  if ( v5 )
  {
    CRYPTO_add_lock((_DWORD *)(v5 + 8), 1, 10, (int)"pmeth_lib.c", 326);
    v6 = a1[2];
  }

  v7 = a1[3];
  v3[2] = v6;
  if ( v7 )
  {
    CRYPTO_add_lock((_DWORD *)(v7 + 8), 1, 10, (int)"pmeth_lib.c", 331);
    v7 = a1[3];
  }

  v8 = a1[4];
  v9 = *a1;
  v3[3] = v7;
  v3[4] = v8;
  v10 = *(int (__fastcall **)(_DWORD *, _DWORD *))(v9 + 12);
  v3[5] = 0;
  v3[6] = 0;
  if ( v10(v3, a1) <= 0 )
  {
    if ( *v3 )
    {
      v12 = *(void (__fastcall **)(_DWORD *))(*v3 + 16);
      if ( v12 )
      {
        v12(v3);
      }
    }

    v13 = (_DWORD *)v3[2];
    if ( v13 )
    {
      EVP_PKEY_free(v13);
    }

    v14 = (_DWORD *)v3[3];
    if ( v14 )
    {
      EVP_PKEY_free(v14);
    }

    v15 = (_DWORD *)v3[1];
    if ( v15 )
    {
      ENGINE_finish(v15);
    }

    v16 = v3;
    v3 = nullptr;
    CRYPTO_free(v16);
  }

  return v3;
}
