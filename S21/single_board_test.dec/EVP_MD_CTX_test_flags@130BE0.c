int __fastcall EVP_MD_CTX_test_flags(int a1, int a2)
{
  return *(_DWORD *)(a1 + 8) & a2;
}
