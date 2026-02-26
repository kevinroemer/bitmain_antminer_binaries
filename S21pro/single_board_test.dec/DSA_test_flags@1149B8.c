int __fastcall DSA_test_flags(int a1, int a2)
{
  return *(_DWORD *)(a1 + 28) & a2;
}
