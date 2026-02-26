int __fastcall ENGINE_set_DH(int a1, int a2)
{
  *(_DWORD *)(a1 + 16) = a2;
  return 1;
}
