int __fastcall pub_decode_gost94(_DWORD *a1, int a2)
{
  char *v4; // r0
  int *v5; // r0
  int *v6; // r5
  unsigned __int8 *v7; // r0
  unsigned __int8 *v8; // r7
  unsigned __int8 *v9; // r3
  int v10; // r2
  unsigned __int8 v11; // r1
  int v12; // r4
  _DWORD *v13; // [sp+8h] [bp-14h] BYREF
  char *v14; // [sp+Ch] [bp-10h] BYREF
  int v15; // [sp+10h] [bp-Ch] BYREF
  int v16; // [sp+14h] [bp-8h] BYREF

  v15 = 0;
  v13 = nullptr;
  v14 = nullptr;
  if ( !X509_PUBKEY_get0_param(&v15, &v14, &v16, &v13, a2) )
  {
    return 0;
  }

  v4 = OBJ_obj2nid(v15);
  EVP_PKEY_assign(a1, (int)v4, 0);
  if ( !decode_gost_algor_params(a1, v13) )
  {
    return 0;
  }

  v5 = (int *)d2i_ASN1_OCTET_STRING(nullptr, &v14, v16);
  v6 = v5;
  if ( v5 )
  {
    v7 = CRYPTO_malloc(*v5, (int)"gost_ameth.c", 619);
    v8 = v7;
    if ( *v6 > 0 )
    {
      v9 = &v7[*v6];
      v10 = 0;
      do
      {
        v11 = *(_BYTE *)(v6[2] + v10++);
        *--v9 = v11;
      }
      while ( *v6 > v10 );
    }

    v12 = EVP_PKEY_get0((int)a1);
    *(_DWORD *)(v12 + 24) = BN_bin2bn(v8, *v6, 0);
    ASN1_OCTET_STRING_free(v6);
    CRYPTO_free(v8);
    return 1;
  }
  else
  {
    ERR_GOST_error(134, 65, (int)"gost_ameth.c", 616);
    return 0;
  }
}
