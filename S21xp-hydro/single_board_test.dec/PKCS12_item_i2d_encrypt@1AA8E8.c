char **__fastcall PKCS12_item_i2d_encrypt(
        int *a1,
        unsigned __int8 *a2,
        const char *a3,
        size_t a4,
        signed int *a5,
        int a6)
{
  char **v10; // r4
  size_t v11; // r0
  size_t v12; // r6
  char **v14; // r0
  void *ptr; // [sp+14h] [bp-8h] BYREF

  ptr = nullptr;
  v10 = (char **)ASN1_STRING_type_new(4);
  if ( !v10 )
  {
    ERR_put_error(35, 108, 65, (int)"p12_decr.c", 178);
    return v10;
  }

  v11 = ASN1_item_i2d(a5, &ptr, a2);
  v12 = v11;
  if ( !ptr )
  {
    ERR_put_error(35, 108, 102, (int)"p12_decr.c", 183);

LABEL_x978:
    v14 = v10;
    v10 = nullptr;
    ASN1_OCTET_STRING_free(v14);
    return v10;
  }

  if ( !PKCS12_pbe_crypt(a1, a3, a4, (char *)ptr, v11, v10 + 2, v10, 1) )
  {
    ERR_put_error(35, 108, 103, (int)"p12_decr.c", 188);
    CRYPTO_free(ptr);
    goto LABEL_x978;
  }

  if ( a6 )
  {
    OPENSSL_cleanse((unsigned __int8 *)ptr, v12);
  }

  CRYPTO_free(ptr);
  return v10;
}
