int __fastcall RSA_get0_e(int a1)
{
  return *(_DWORD *)(a1 + 20);
}
