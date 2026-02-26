int __fastcall EVP_MD_meth_set_result_size(int a1, int a2)
{
  *(_DWORD *)(a1 + 8) = a2;
  return 1;
}
