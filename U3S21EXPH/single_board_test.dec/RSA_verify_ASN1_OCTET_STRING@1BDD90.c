int __fastcall RSA_verify_ASN1_OCTET_STRING(int a1, const void *a2, int a3, int a4, int a5, int a6)
{
  int v9; // r0
  size_t v10; // r5
  int v11; // r4
  char *v13; // r0
  char *v14; // r7
  int v15; // r2
  int v16; // r0
  _DWORD *v17; // r6
  char *v18; // [sp+Ch] [bp-4h] BYREF

  v9 = RSA_size(a6);
  v10 = v9;
  if ( v9 == a5 )
  {
    v13 = CRYPTO_malloc(v9, (int)"rsa_saos.c", 120);
    v14 = v13;
    if ( v13 )
    {
      v11 = 1;
      v15 = RSA_public_decrypt(v10, a4, (int)v13, a6);
      if ( v15 > 0 && (v18 = v14, v16 = d2i_ASN1_OCTET_STRING(nullptr, &v18, v15), (v17 = (_DWORD *)v16) != nullptr) )
      {
        if ( *(_DWORD *)v16 != a3 || memcmp(a2, *(const void **)(v16 + 8), *(_DWORD *)v16) )
        {
          v11 = 0;
          ERR_put_error(4, 120, 104, (int)"rsa_saos.c", 137);
        }

        ASN1_STRING_free(v17);
      }
      else
      {
        v11 = 0;
      }

      OPENSSL_cleanse((unsigned __int8 *)v14, v10);
      CRYPTO_free(v14);
    }
    else
    {
      v11 = 0;
      ERR_put_error(4, 120, 65, (int)"rsa_saos.c", 122);
    }
  }
  else
  {
    v11 = 0;
    ERR_put_error(4, 120, 119, (int)"rsa_saos.c", 116);
  }

  return v11;
}
