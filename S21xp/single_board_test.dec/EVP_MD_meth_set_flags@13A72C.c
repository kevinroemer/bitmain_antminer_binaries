int __fastcall EVP_MD_meth_set_flags(int a1, int a2)
{
  *(_DWORD *)(a1 + 12) = a2;
  return 1;
}
