_BYTE *__fastcall PKCS12_item_decrypt_d2i(int *a1, unsigned __int8 *a2, const char *a3, size_t a4, int a5, int a6)
{
  _BYTE *v7; // r4
  void *ptr; // [sp+14h] [bp-8h] BYREF
  char *v10; // [sp+18h] [bp-4h] BYREF
  size_t v11; // [sp+1Ch] [bp+0h] BYREF

  v7 = PKCS12_pbe_crypt(a1, a3, a4, *(char **)(a5 + 8), *(_DWORD *)a5, &ptr, &v11, 0);
  if ( v7 )
  {
    v10 = (char *)ptr;
    v7 = (_BYTE *)ASN1_item_d2i(nullptr, &v10, v11, a2);
    if ( a6 )
    {
      OPENSSL_cleanse((unsigned __int8 *)ptr, v11);
    }

    if ( !v7 )
    {
      ERR_put_error(35, 106, 101, (int)"p12_decr.c", 159);
    }

    CRYPTO_free(ptr);
  }
  else
  {
    ERR_put_error(35, 106, 117, (int)"p12_decr.c", 139);
  }

  return v7;
}
