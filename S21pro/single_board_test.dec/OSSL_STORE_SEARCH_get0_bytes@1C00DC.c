int __fastcall OSSL_STORE_SEARCH_get0_bytes(int a1, _DWORD *a2)
{
  int v2; // r3
  int result; // r0

  v2 = *(_DWORD *)(a1 + 20);
  result = *(_DWORD *)(a1 + 16);
  *a2 = v2;
  return result;
}
