int __fastcall OSSL_STORE_LOADER_set_expect(int a1, int a2)
{
  *(_DWORD *)(a1 + 16) = a2;
  return 1;
}
