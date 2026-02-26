int __fastcall EVP_MD_meth_get_flags(int a1)
{
  return *(_DWORD *)(a1 + 12);
}
