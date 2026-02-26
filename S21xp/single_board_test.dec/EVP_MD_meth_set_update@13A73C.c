int __fastcall EVP_MD_meth_set_update(int a1, int a2)
{
  *(_DWORD *)(a1 + 20) = a2;
  return 1;
}
