bool __fastcall eckey_priv_encode(int *a1, int a2)
{
  int v2; // r4
  int enc_flags; // r6
  int v5; // r0
  int v6; // r5
  _BYTE *v7; // r7
  int v8; // r9
  char **v9; // r0
  void *v11; // [sp+14h] [bp-10h] BYREF
  int v12; // [sp+18h] [bp-Ch] BYREF
  char **v13; // [sp+1Ch] [bp-8h] BYREF

  v2 = *(_DWORD *)(a2 + 20);
  if ( eckey_param2type(&v12, &v13, v2) )
  {
    enc_flags = EC_KEY_get_enc_flags(v2);
    EC_KEY_set_enc_flags(v2, enc_flags | 1);
    v5 = i2d_ECPrivateKey(v2, nullptr);
    v6 = v5;
    if ( v5 )
    {
      v7 = CRYPTO_malloc(v5, (int)"ec_ameth.c", 330);
      if ( v7 )
      {
        v11 = v7;
        v8 = i2d_ECPrivateKey(v2, &v11);
        EC_KEY_set_enc_flags(v2, enc_flags);
        if ( v8 )
        {
          v9 = OBJ_nid2obj(408u);
          return PKCS8_pkey_set0(a1, (int)v9, 0, v12, (int)v13, (int)v7, v6) != 0;
        }
        else
        {
          CRYPTO_free(v7);
          ERR_put_error(16, 214, 16, (int)"ec_ameth.c", 340);
          return 0;
        }
      }
      else
      {
        EC_KEY_set_enc_flags(v2, enc_flags);
        ERR_put_error(16, 214, 65, (int)"ec_ameth.c", 333);
        return 0;
      }
    }
    else
    {
      EC_KEY_set_enc_flags(v2, enc_flags);
      ERR_put_error(16, 214, 16, (int)"ec_ameth.c", 327);
      return 0;
    }
  }
  else
  {
    ERR_put_error(16, 214, 142, (int)"ec_ameth.c", 311);
    return 0;
  }
}
