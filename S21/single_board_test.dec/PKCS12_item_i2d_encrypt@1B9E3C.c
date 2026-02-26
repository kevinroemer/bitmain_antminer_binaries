_DWORD *__fastcall PKCS12_item_i2d_encrypt(int *a1, unsigned __int8 *a2, const char *a3, size_t a4, size_t *a5, int a6)
{
  _DWORD *v10; // r4
  signed int v11; // r0
  size_t v12; // r5
  int v14; // [sp+14h] [bp-4h] BYREF

  v14 = 0;
  v10 = (_DWORD *)ASN1_OCTET_STRING_new();
  if ( !v10 )
  {
    ERR_put_error(35, 108, 65, (int)"crypto/pkcs12/p12_decr.c", 134);

LABEL_xEB8:
    ASN1_OCTET_STRING_free((int)v10);
    return nullptr;
  }

  v11 = ASN1_item_i2d(a5, (_BYTE **)&v14, a2);
  v12 = v11;
  if ( !v14 )
  {
    ERR_put_error(35, 108, 102, (int)"crypto/pkcs12/p12_decr.c", 139);
    goto LABEL_xEB8;
  }

  if ( !PKCS12_pbe_crypt(a1, a3, a4, (char *)v14, v11, v10 + 2, v10, 1) )
  {
    ERR_put_error(35, 108, 103, (int)"crypto/pkcs12/p12_decr.c", 144);
    CRYPTO_free((void *)v14);
    goto LABEL_xEB8;
  }

  if ( a6 )
  {
    OPENSSL_cleanse((void *)v14, v12);
  }

  CRYPTO_free((void *)v14);
  return v10;
}
