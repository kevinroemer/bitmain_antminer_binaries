int __fastcall pub_decode_gost01(_DWORD *a1, int a2)
{
  char *v4; // r0
  int v5; // r0
  int *v6; // r9
  int *v7; // r0
  int *v8; // r5
  unsigned __int8 *v9; // r0
  int v10; // r6
  unsigned __int8 *v11; // r8
  unsigned __int8 *v12; // r3
  int v13; // r2
  unsigned __int8 v14; // r1
  int v15; // r6
  void **v16; // r10
  void **v17; // r6
  _BYTE *v18; // r4
  int v19; // r0
  _DWORD *v20; // [sp+8h] [bp-10h] BYREF
  char *v21; // [sp+Ch] [bp-Ch] BYREF
  int v22; // [sp+10h] [bp-8h] BYREF
  int v23; // [sp+14h] [bp-4h] BYREF

  v22 = 0;
  v20 = nullptr;
  v21 = nullptr;
  if ( !X509_PUBKEY_get0_param(&v22, &v21, &v23, &v20, a2) )
  {
    return 0;
  }

  v4 = OBJ_obj2nid(v22);
  EVP_PKEY_assign(a1, (int)v4, 0);
  if ( !decode_gost_algor_params(a1, v20) )
  {
    return 0;
  }

  v5 = EVP_PKEY_get0((int)a1);
  v6 = (int *)EC_KEY_get0_group(v5);
  v7 = (int *)d2i_ASN1_OCTET_STRING(nullptr, &v21, v23);
  v8 = v7;
  if ( v7 )
  {
    v9 = CRYPTO_malloc(*v7, (int)"gost_ameth.c", 688);
    v10 = *v8;
    v11 = v9;
    if ( *v8 > 0 )
    {
      v12 = &v9[v10];
      v13 = 0;
      do
      {
        v14 = *(_BYTE *)(v8[2] + v13++);
        *--v12 = v14;
        v10 = *v8;
      }
      while ( *v8 > v13 );
    }

    v15 = v10 / 2;
    ASN1_OCTET_STRING_free(v8);
    v16 = (void **)getbnfrombuf(v11, v15);
    v17 = (void **)getbnfrombuf(&v11[v15], v15);
    CRYPTO_free(v11);
    v18 = EC_POINT_new(v6);
    if ( EC_POINT_set_affine_coordinates_GFp((int)v6, v18) )
    {
      BN_free(v17);
      BN_free(v16);
      v19 = EVP_PKEY_get0((int)a1);
      if ( EC_KEY_set_public_key(v19, v18) )
      {
        EC_POINT_free(v18);
        return 1;
      }
      else
      {
        ERR_GOST_error(133, 16, (int)"gost_ameth.c", 709);
        EC_POINT_free(v18);
        return 0;
      }
    }
    else
    {
      ERR_GOST_error(133, 16, (int)"gost_ameth.c", 700);
      EC_POINT_free(v18);
      BN_free(v17);
      BN_free(v16);
      return 0;
    }
  }
  else
  {
    ERR_GOST_error(133, 65, (int)"gost_ameth.c", 685);
    return 0;
  }
}
