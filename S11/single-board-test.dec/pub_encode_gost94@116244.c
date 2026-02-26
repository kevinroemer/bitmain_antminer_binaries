int __fastcall pub_encode_gost94(int *a1, _DWORD *a2)
{
  int v4; // r5
  _DWORD *v5; // r0
  char **v6; // r7
  int v7; // r10
  int v8; // r0
  int v9; // r6
  int v10; // r0
  int v11; // r6
  _BYTE *v12; // r9
  signed int *v13; // r11
  int v14; // r0
  _BYTE *v15; // r4
  _BYTE *v16; // r5
  char v17; // t1
  int v18; // r5
  _DWORD *v20; // [sp+Ch] [bp-10h]
  int v21; // [sp+14h] [bp-8h] BYREF

  v21 = 0;
  v4 = EVP_PKEY_get0((int)a2);
  v5 = EVP_PKEY_base_id(a2);
  v6 = OBJ_nid2obj((unsigned int)v5);
  if ( a2[6] )
  {
    v7 = 16;
    v20 = encode_gost_algor_params(a2);
  }
  else
  {
    v7 = -1;
    v20 = nullptr;
  }

  v8 = BN_num_bits(*(_DWORD **)(v4 + 24));
  v9 = v8 + 14;
  v10 = v8 + 7;
  if ( v10 >= 0 )
  {
    v9 = v10;
  }

  v11 = v9 >> 3;
  v12 = CRYPTO_malloc(v11, (int)"gost_ameth.c", 648);
  BN_bn2bin(*(int **)(v4 + 24), v12);
  v13 = (signed int *)ASN1_OCTET_STRING_new();
  ASN1_STRING_set(v13, nullptr, v11);
  v14 = ASN1_STRING_data((int)v13);
  if ( v11 > 0 )
  {
    v15 = (_BYTE *)v14;
    v16 = &v12[v11];
    do
    {
      v17 = *--v16;
      *v15++ = v17;
    }
    while ( v15 != (_BYTE *)(v14 + v11) );
  }

  CRYPTO_free(v12);
  v18 = i2d_ASN1_OCTET_STRING(v13, (void **)&v21);
  ASN1_BIT_STRING_free(v13);
  if ( v18 < 0 )
  {
    return 0;
  }
  else
  {
    return X509_PUBKEY_set0_param(a1, (int)v6, v7, (int)v20, v21, v18);
  }
}
