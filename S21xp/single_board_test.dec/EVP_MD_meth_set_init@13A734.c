int __fastcall EVP_MD_meth_set_init(int a1, int a2)
{
  *(_DWORD *)(a1 + 16) = a2;
  return 1;
}
