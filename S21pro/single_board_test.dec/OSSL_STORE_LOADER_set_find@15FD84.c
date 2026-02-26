int __fastcall OSSL_STORE_LOADER_set_find(int a1, int a2)
{
  *(_DWORD *)(a1 + 20) = a2;
  return 1;
}
