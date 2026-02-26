int __fastcall ENGINE_set_flags(int a1, int a2)
{
  *(_DWORD *)(a1 + 76) = a2;
  return 1;
}
