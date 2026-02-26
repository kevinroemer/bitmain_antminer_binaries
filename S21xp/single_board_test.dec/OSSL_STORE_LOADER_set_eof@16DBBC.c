int __fastcall OSSL_STORE_LOADER_set_eof(int a1, int a2)
{
  *(_DWORD *)(a1 + 28) = a2;
  return 1;
}
