int __fastcall pub_encode_gost01(int *a1, _DWORD *a2)
{
  int v4; // r6
  _DWORD *v5; // r0
  char **v6; // r10
  void **v7; // r7
  int v8; // r0
  _DWORD *v9; // r8
  void **v10; // r5
  void **v11; // r0
  bool v12; // zf
  void **v13; // r4
  int v14; // r0
  int v15; // r3
  int v16; // r8
  int v17; // r3
  signed int v18; // r8
  int v19; // r6
  _BYTE *v20; // r7
  signed int *v21; // r4
  _BYTE *v22; // r0
  _BYTE *v23; // r3
  _BYTE *v24; // r6
  char v25; // t1
  int v26; // r5
  _DWORD *v28; // [sp+8h] [bp-14h]
  int v29; // [sp+Ch] [bp-10h]
  int v30; // [sp+14h] [bp-8h] BYREF

  v30 = 0;
  v4 = EVP_PKEY_get0((int)a2);
  v5 = EVP_PKEY_base_id(a2);
  v6 = OBJ_nid2obj((unsigned int)v5);
  if ( a2[6] )
  {
    v29 = 16;
    v28 = encode_gost_algor_params(a2);
  }
  else
  {
    v28 = nullptr;
    v29 = -1;
  }

  v7 = (void **)BN_new();
  v8 = EC_KEY_get0_group(v4);
  EC_GROUP_get_order(v8, (int)v7);
  v9 = (_DWORD *)EC_KEY_get0_public_key(v4);
  if ( v9 )
  {
    v10 = (void **)BN_new();
    v11 = (void **)BN_new();
    v12 = v10 == nullptr;
    if ( v10 )
    {
      v12 = v11 == nullptr;
    }

    v13 = v11;
    if ( v12 )
    {
      ERR_GOST_error(135, 65, (int)"gost_ameth.c", 746);
      if ( v10 )
      {
        BN_free(v10);
      }

      if ( v13 )
      {
        BN_free(v13);
      }

      BN_free(v7);
      return 0;
    }
    else
    {
      v14 = EC_KEY_get0_group(v4);
      if ( EC_POINT_get_affine_coordinates_GFp(v14, v9) )
      {
        v15 = BN_num_bits(v7);
        v16 = v15 + 14;
        v17 = v15 + 7;
        if ( v17 >= 0 )
        {
          v16 = v17;
        }

        v18 = v16 >> 3;
        v19 = 2 * v18;
        BN_free(v7);
        v20 = CRYPTO_malloc(2 * v18, (int)"gost_ameth.c", 762);
        memset(v20, 0, 2 * v18);
        store_bignum((int *)v10, &v20[v18], v18);
        store_bignum((int *)v13, v20, v18);
        BN_free(v10);
        BN_free(v13);
        v21 = (signed int *)ASN1_OCTET_STRING_new();
        ASN1_STRING_set(v21, nullptr, 2 * v18);
        v22 = (_BYTE *)ASN1_STRING_data((int)v21);
        if ( 2 * v18 > 0 )
        {
          v23 = &v20[v19];
          v24 = &v22[v19];
          do
          {
            v25 = *--v23;
            *v22++ = v25;
          }
          while ( v22 != v24 );
        }

        CRYPTO_free(v20);
        v26 = i2d_ASN1_OCTET_STRING(v21, (void **)&v30);
        ASN1_BIT_STRING_free(v21);
        if ( v26 < 0 )
        {
          return 0;
        }
        else
        {
          return X509_PUBKEY_set0_param(a1, (int)v6, v29, (int)v28, v30, v26);
        }
      }
      else
      {
        ERR_GOST_error(135, 68, (int)"gost_ameth.c", 754);
        BN_free(v10);
        BN_free(v13);
        BN_free(v7);
        return 0;
      }
    }
  }
  else
  {
    ERR_GOST_error(135, 122, (int)"gost_ameth.c", 740);
    return 0;
  }
}
