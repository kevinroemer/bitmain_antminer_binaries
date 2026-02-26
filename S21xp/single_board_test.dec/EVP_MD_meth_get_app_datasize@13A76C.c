int __fastcall EVP_MD_meth_get_app_datasize(int a1)
{
  return *(_DWORD *)(a1 + 40);
}
