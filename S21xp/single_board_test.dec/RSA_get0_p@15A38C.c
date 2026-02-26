int __fastcall RSA_get0_p(int a1)
{
  return *(_DWORD *)(a1 + 28);
}
