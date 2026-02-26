int __fastcall ENGINE_set_ECDH(int a1, int a2)
{
  *(_DWORD *)(a1 + 20) = a2;
  return 1;
}
