int __fastcall EVP_PKEY_CTX_get0_pkey(int a1)
{
  return *(_DWORD *)(a1 + 8);
}
