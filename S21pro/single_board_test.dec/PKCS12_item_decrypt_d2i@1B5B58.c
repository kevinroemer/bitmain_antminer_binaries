int __fastcall PKCS12_item_decrypt_d2i(int *a1, unsigned __int8 *a2, const char *a3, size_t a4, int a5, int a6)
{
  int v7; // r4
  int v9; // [sp+14h] [bp-10h] BYREF
  int v10; // [sp+18h] [bp-Ch] BYREF
  size_t n[2]; // [sp+1Ch] [bp-8h] BYREF

  if ( PKCS12_pbe_crypt(a1, a3, a4, *(char **)(a5 + 8), *(_DWORD *)a5, &v9, n, 0) )
  {
    v10 = v9;
    v7 = ASN1_item_d2i(nullptr, (void **)&v10, n[0], a2);
    if ( a6 )
    {
      OPENSSL_cleanse((void *)v9, n[0]);
    }

    if ( !v7 )
    {
      ERR_put_error(35, 106, 101, (int)"crypto/pkcs12/p12_decr.c", 114);
    }

    CRYPTO_free((void *)v9);
    return v7;
  }
  else
  {
    ERR_put_error(35, 106, 117, (int)"crypto/pkcs12/p12_decr.c", 94);
    return 0;
  }
}
