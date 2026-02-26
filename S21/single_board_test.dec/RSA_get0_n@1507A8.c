int __fastcall RSA_get0_n(int a1)
{
  return *(_DWORD *)(a1 + 16);
}
