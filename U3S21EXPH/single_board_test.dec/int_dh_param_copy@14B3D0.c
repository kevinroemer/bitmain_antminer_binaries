int __fastcall int_dh_param_copy(_DWORD *a1, _DWORD *a2, int a3)
{
  _BOOL4 v3; // r6
  void **v6; // r0
  _BYTE *v7; // r7
  void **v8; // r0
  void **v9; // r0
  _BYTE *v10; // r7
  void **v11; // r0
  void **v13; // r0
  _BYTE *v14; // r6
  void **v15; // r0
  void **v16; // r0
  _BYTE *v17; // r6
  void **v18; // r0
  void *v19; // r0
  int v20; // r0
  int v21; // r0

  v3 = a3;
  if ( a3 == -1 )
  {
    v3 = a2[9] != 0;
  }

  v6 = (void **)a2[2];
  if ( v6 )
  {
    v7 = BN_dup(v6);
    if ( !v7 )
    {
      return 0;
    }
  }
  else
  {
    v7 = nullptr;
  }

  v8 = (void **)a1[2];
  if ( v8 )
  {
    BN_free(v8);
  }

  a1[2] = v7;
  v9 = (void **)a2[3];
  if ( v9 )
  {
    v10 = BN_dup(v9);
    if ( !v10 )
    {
      return 0;
    }
  }
  else
  {
    v10 = nullptr;
  }

  v11 = (void **)a1[3];
  if ( v11 )
  {
    BN_free(v11);
  }

  a1[3] = v10;
  if ( !v3 )
  {
    a1[4] = a2[4];
    return 1;
  }

  v13 = (void **)a2[9];
  if ( v13 )
  {
    v14 = BN_dup(v13);
    if ( !v14 )
    {
      return 0;
    }
  }
  else
  {
    v14 = nullptr;
  }

  v15 = (void **)a1[9];
  if ( v15 )
  {
    BN_free(v15);
  }

  a1[9] = v14;
  v16 = (void **)a2[10];
  if ( v16 )
  {
    v17 = BN_dup(v16);
    if ( !v17 )
    {
      return 0;
    }
  }
  else
  {
    v17 = nullptr;
  }

  v18 = (void **)a1[10];
  if ( v18 )
  {
    BN_free(v18);
  }

  v19 = (void *)a1[11];
  a1[10] = v17;
  if ( v19 )
  {
    CRYPTO_free(v19);
    a1[11] = 0;
    a1[12] = 0;
  }

  v20 = a2[11];
  if ( v20 )
  {
    v21 = BUF_memdup(v20, a2[12]);
    a1[11] = v21;
    if ( v21 )
    {
      a1[12] = a2[12];
      return 1;
    }

    return 0;
  }

  return 1;
}
