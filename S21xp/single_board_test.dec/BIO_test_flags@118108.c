int __fastcall BIO_test_flags(int a1, int a2)
{
  return *(_DWORD *)(a1 + 24) & a2;
}
