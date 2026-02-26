int __fastcall BIO_test_flags(int a1, int a2)
{
  return *(_DWORD *)(a1 + 20) & a2;
}
