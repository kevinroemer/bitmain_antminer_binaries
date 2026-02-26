int __fastcall EVP_MD_meth_set_final(int a1, int a2)
{
  *(_DWORD *)(a1 + 24) = a2;
  return 1;
}
