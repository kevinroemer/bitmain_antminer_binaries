int __fastcall CMAC_CTX_cleanup(_DWORD *a1)
{
  int v2; // r5
  int result; // r0

  v2 = (int)(a1 + 17);
  EVP_CIPHER_CTX_reset(*a1);
  OPENSSL_cleanse(v2, 32u);
  OPENSSL_cleanse((int)(a1 + 1), 32u);
  OPENSSL_cleanse((int)(a1 + 9), 32u);
  result = OPENSSL_cleanse((int)(a1 + 25), 32u);
  a1[33] = -1;
  return result;
}
