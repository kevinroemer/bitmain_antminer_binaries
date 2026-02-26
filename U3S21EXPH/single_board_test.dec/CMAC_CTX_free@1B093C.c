void __fastcall CMAC_CTX_free(int a1)
{
  if ( a1 )
  {
    EVP_CIPHER_CTX_cleanup((_DWORD *)a1);
    OPENSSL_cleanse((unsigned __int8 *)(a1 + 204), 32u);
    OPENSSL_cleanse((unsigned __int8 *)(a1 + 140), 32u);
    OPENSSL_cleanse((unsigned __int8 *)(a1 + 172), 32u);
    OPENSSL_cleanse((unsigned __int8 *)(a1 + 236), 32u);
    *(_DWORD *)(a1 + 268) = -1;
    CRYPTO_free((void *)a1);
  }
}
