int __fastcall EVP_MD_meth_set_cleanup(int a1, int a2)
{
  *(_DWORD *)(a1 + 32) = a2;
  return 1;
}
