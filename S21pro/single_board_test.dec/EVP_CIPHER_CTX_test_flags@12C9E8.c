int __fastcall EVP_CIPHER_CTX_test_flags(int a1, int a2)
{
  return *(_DWORD *)(a1 + 92) & a2;
}
