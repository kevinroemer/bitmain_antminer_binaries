int __fastcall OSSL_STORE_LOADER_set_close(int a1, int a2)
{
  *(_DWORD *)(a1 + 36) = a2;
  return 1;
}
