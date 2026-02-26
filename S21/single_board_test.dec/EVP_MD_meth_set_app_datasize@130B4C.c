int __fastcall EVP_MD_meth_set_app_datasize(int a1, int a2)
{
  *(_DWORD *)(a1 + 40) = a2;
  return 1;
}
