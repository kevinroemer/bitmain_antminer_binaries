int __fastcall OSSL_STORE_LOADER_set_open(int a1, int a2)
{
  *(_DWORD *)(a1 + 8) = a2;
  return 1;
}
