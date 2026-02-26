int __fastcall EVP_DigestInit(void *a1, _DWORD *a2)
{
  memset(a1, 0, 24u);
  return EVP_DigestInit_ex((int)a1, a2, nullptr);
}
