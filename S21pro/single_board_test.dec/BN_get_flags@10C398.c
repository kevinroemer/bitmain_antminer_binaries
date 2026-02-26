int __fastcall BN_get_flags(int a1, int a2)
{
  return *(_DWORD *)(a1 + 16) & a2;
}
