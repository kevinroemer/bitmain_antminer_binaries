int __fastcall OSSL_STORE_LOADER_set_error(int a1, int a2)
{
  *(_DWORD *)(a1 + 32) = a2;
  return 1;
}
