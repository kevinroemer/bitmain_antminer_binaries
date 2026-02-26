int __fastcall EVP_PKEY_get0_engine(int a1)
{
  return *(_DWORD *)(a1 + 16);
}
