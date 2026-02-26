int __fastcall pkey_ec_kdf_derive(_DWORD *a1, int a2, int *a3)
{
  int v4; // r4
  _BOOL4 v7; // r4
  int v9; // r3
  int v10; // r0
  int v11; // r0
  int degree; // r0
  int v13; // r9
  int v14; // r0
  int v15; // r9
  unsigned __int8 *v16; // r8
  int v17; // r3
  size_t v18; // r10
  int v19; // r2
  int v20; // r5
  int v21; // r0
  int v22; // r0
  int v23; // r2
  int v24; // r3
  int v25; // r5
  int v26; // r0
  int v27; // r0
  int v28; // r3
  int v29; // r0
  int v30; // r0
  int v31; // r3
  int v32; // r0

  v4 = a1[5];
  if ( *(_BYTE *)(v4 + 13) != 1 )
  {
    if ( !a2 )
    {
      v28 = *(_DWORD *)(v4 + 28);
      v7 = 1;
      *a3 = v28;
      return v7;
    }

    if ( *a3 != *(_DWORD *)(v4 + 28) )
    {
      return 0;
    }

    v9 = a1[2];
    if ( v9 && a1[3] )
    {
      v10 = *(_DWORD *)(v4 + 8);
      if ( !v10 )
      {
        v10 = *(_DWORD *)(v9 + 20);
      }

      v11 = EC_KEY_get0_group(v10);
      degree = EC_GROUP_get_degree(v11);
      v13 = degree + 14;
      v14 = degree + 7;
      if ( v14 >= 0 )
      {
        v13 = v14;
      }

      v15 = v13 >> 3;
      v16 = CRYPTO_malloc(v15, (int)"ec_pmeth.c", 261);
      if ( v16 )
      {
        v17 = a1[2];
        v18 = v15;
        if ( v17 && (v19 = a1[3]) != 0 )
        {
          v20 = *(_DWORD *)(a1[5] + 8);
          if ( !v20 )
          {
            v20 = *(_DWORD *)(v17 + 20);
          }

          v21 = EC_KEY_get0_public_key(*(_DWORD *)(v19 + 20));
          v22 = ECDH_compute_key((int)v16, v15, v21, v20, 0);
          if ( v22 > 0 )
          {
            v18 = v22;
            v7 = ECDH_KDF_X9_62(a2, *a3, v16, v22, *(_DWORD *)(v4 + 20), *(_DWORD *)(v4 + 24), *(_DWORD *)(v4 + 16)) != 0;

LABEL_xA60:
            OPENSSL_cleanse(v16, v18);
            CRYPTO_free(v16);
            return v7;
          }
        }
        else
        {
          ERR_put_error(16, 217, 140, (int)"ec_pmeth.c", 216);
        }

        v7 = 0;
        goto LABEL_xA60;
      }

      return 0;
    }

LABEL_xABE:
    ERR_put_error(16, 217, 140, (int)"ec_pmeth.c", 216);
    return 0;
  }

  v23 = a1[2];
  if ( !v23 )
  {
    goto LABEL_xABE;
  }

  v24 = a1[3];
  if ( !v24 )
  {
    goto LABEL_xABE;
  }

  v25 = *(_DWORD *)(v4 + 8);
  if ( !v25 )
  {
    v25 = *(_DWORD *)(v23 + 20);
  }

  if ( a2 )
  {
    v7 = 0;
    v26 = EC_KEY_get0_public_key(*(_DWORD *)(v24 + 20));
    v27 = ECDH_compute_key(a2, *a3, v26, v25, 0);
    if ( v27 > 0 )
    {
      *a3 = v27;
      return 1;
    }
  }
  else
  {
    v7 = 1;
    v29 = EC_KEY_get0_group(v25);
    v30 = EC_GROUP_get_degree(v29);
    v31 = v30 + 14;
    v32 = v30 + 7;
    if ( v32 >= 0 )
    {
      v31 = v32;
    }

    *a3 = v31 >> 3;
  }

  return v7;
}
