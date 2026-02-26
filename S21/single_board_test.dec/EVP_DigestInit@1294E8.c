int __fastcall EVP_DigestInit(int *a1, _DWORD *a2)
{
  EVP_MD_CTX_reset(a1);
  return EVP_DigestInit_ex(a1, a2, nullptr);
}
