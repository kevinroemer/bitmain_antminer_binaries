void *__fastcall CMAC_CTX_cleanup(int a1)
{
  void *result; // r0

  EVP_CIPHER_CTX_cleanup((_DWORD *)a1);
  OPENSSL_cleanse((unsigned __int8 *)(a1 + 204), 32u);
  OPENSSL_cleanse((unsigned __int8 *)(a1 + 140), 32u);
  OPENSSL_cleanse((unsigned __int8 *)(a1 + 172), 32u);
  result = OPENSSL_cleanse((unsigned __int8 *)(a1 + 236), 32u);
  *(_DWORD *)(a1 + 268) = -1;
  return result;
}
