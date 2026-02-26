int __fastcall EVP_MD_meth_set_copy(int a1, int a2)
{
  *(_DWORD *)(a1 + 28) = a2;
  return 1;
}
