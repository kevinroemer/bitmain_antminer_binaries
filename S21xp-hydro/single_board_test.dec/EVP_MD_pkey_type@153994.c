int __fastcall EVP_MD_pkey_type(int a1)
{
  return *(_DWORD *)(a1 + 4);
}
