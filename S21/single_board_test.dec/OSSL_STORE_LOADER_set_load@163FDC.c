int __fastcall OSSL_STORE_LOADER_set_load(int a1, int a2)
{
  *(_DWORD *)(a1 + 24) = a2;
  return 1;
}
