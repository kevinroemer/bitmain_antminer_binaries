int __fastcall ENGINE_set_ECDSA(int a1, int a2)
{
  *(_DWORD *)(a1 + 24) = a2;
  return 1;
}
