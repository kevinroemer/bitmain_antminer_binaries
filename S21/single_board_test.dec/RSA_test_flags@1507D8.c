int __fastcall RSA_test_flags(int a1, int a2)
{
  return *(_DWORD *)(a1 + 64) & a2;
}
