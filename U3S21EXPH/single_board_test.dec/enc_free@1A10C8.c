int __fastcall enc_free(int result)
{
  int v1; // r4

  v1 = result;
  if ( result )
  {
    EVP_CIPHER_CTX_cleanup((_DWORD *)(*(_DWORD *)(result + 32) + 20));
    OPENSSL_cleanse(*(unsigned __int8 **)(v1 + 32), 4324u);
    CRYPTO_free(*(void **)(v1 + 32));
    *(_DWORD *)(v1 + 32) = 0;
    *(_DWORD *)(v1 + 12) = 0;
    *(_DWORD *)(v1 + 20) = 0;
    return 1;
  }

  return result;
}
