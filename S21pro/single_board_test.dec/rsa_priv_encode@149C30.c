int __fastcall rsa_priv_encode(int a1, int a2)
{
  int v4; // r3
  int v5; // r0
  int v6; // r0
  int v7; // r7
  int v8; // r6
  char **v9; // r0
  int v10; // r4
  int v12; // r0
  int *v13; // [sp+14h] [bp-8h] BYREF

  v4 = *(_DWORD *)(a2 + 24);
  v5 = **(_DWORD **)(a2 + 12);
  v13 = nullptr;
  if ( v5 != 912 )
  {
    v6 = v4;
    v7 = 5;
    goto LABEL_xC54;
  }

  v12 = *(_DWORD *)(v4 + 52);
  if ( !v12 )
  {
    v6 = v4;
    v7 = -1;

LABEL_xC54:
    v8 = i2d_RSAPrivateKey(v6);
    if ( v8 > 0 )
    {
      goto LABEL_xC5E;
    }

LABEL_xCA8:
    v10 = 0;
    ERR_put_error(4, 138, 65, (int)"crypto/rsa/rsa_ameth.c", 166);
    ASN1_STRING_free((int)v13);
    return v10;
  }

  if ( !ASN1_item_pack(v12, (int)&RSA_PSS_PARAMS_it, &v13) )
  {
    return 0;
  }

  v8 = i2d_RSAPrivateKey(*(_DWORD *)(a2 + 24));
  v7 = 16;
  if ( v8 <= 0 )
  {
    goto LABEL_xCA8;
  }

LABEL_xC5E:
  v9 = OBJ_nid2obj(**(_DWORD **)(a2 + 12));
  if ( PKCS8_pkey_set0(a1, (int)v9, 0, v7, (int)v13, 0, v8) )
  {
    return 1;
  }

  ERR_put_error(4, 138, 65, (int)"crypto/rsa/rsa_ameth.c", 173);
  ASN1_STRING_free((int)v13);
  return 0;
}
