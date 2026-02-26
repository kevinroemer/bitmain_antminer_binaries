int __fastcall PKCS7_SIGNER_INFO_sign(int a1)
{
  int v2; // r0
  char *v3; // r0
  char *v4; // r0
  int result; // r0
  _DWORD *v6; // r4
  int *v7; // r0
  int *v8; // r9
  int v9; // r2
  _BYTE *v10; // r0
  int v11; // r2
  int v12; // [sp+Ch] [bp-10h] BYREF
  _BYTE *v13; // [sp+10h] [bp-Ch] BYREF
  void *v14[2]; // [sp+14h] [bp-8h] BYREF

  v2 = **(_DWORD **)(a1 + 8);
  v12 = 0;
  v13 = nullptr;
  v3 = OBJ_obj2nid(v2);
  v4 = OBJ_nid2sn((unsigned int)v3);
  result = EVP_get_digestbyname((int)v4);
  v6 = (_DWORD *)result;
  if ( result )
  {
    v7 = (int *)EVP_MD_CTX_new();
    v8 = v7;
    if ( !v7 )
    {
      ERR_put_error(33, 139, 65, (int)"crypto/pkcs7/pk7_doit.c", 834);
      v10 = v13;
      goto LABEL_x40D8;
    }

    if ( EVP_DigestSignInit(v7, &v12, v6, nullptr, *(_DWORD *)(a1 + 28)) <= 0 )
    {
      goto LABEL_x40D6;
    }

    if ( EVP_PKEY_CTX_ctrl(v12, -1, 8) <= 0 )
    {
      v11 = 843;

LABEL_x4118:
      ERR_put_error(33, 139, 152, (int)"crypto/pkcs7/pk7_doit.c", v11);
      v10 = v13;
      goto LABEL_x40D8;
    }

    v9 = ASN1_item_i2d(*(size_t **)(a1 + 12), &v13, PKCS7_ATTR_SIGN_it);
    v10 = v13;
    if ( v13 )
    {
      if ( EVP_DigestUpdate((int)v8, (int)v13, v9) <= 0
        || (CRYPTO_free(v13), v13 = nullptr, EVP_DigestSignFinal(v8, 0, (int)v14) <= 0) )
      {
LABEL_x40D6:
        v10 = v13;
        goto LABEL_x40D8;
      }

      v10 = CRYPTO_malloc(v14[0]);
      v13 = v10;
      if ( v10 )
      {
        if ( EVP_DigestSignFinal(v8, (int)v10, (int)v14) > 0 )
        {
          if ( EVP_PKEY_CTX_ctrl(v12, -1, 8) > 0 )
          {
            EVP_MD_CTX_free(v8);
            ASN1_STRING_set0(*(_DWORD **)(a1 + 20), (int)v13, (int)v14[0]);
            return 1;
          }

          v11 = 865;
          goto LABEL_x4118;
        }

        goto LABEL_x40D6;
      }
    }

LABEL_x40D8:
    CRYPTO_free(v10);
    EVP_MD_CTX_free(v8);
    return 0;
  }

  return result;
}
