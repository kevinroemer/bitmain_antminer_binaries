int __fastcall ENGINE_set_DSA(int a1, int a2)
{
  *(_DWORD *)(a1 + 12) = a2;
  return 1;
}
