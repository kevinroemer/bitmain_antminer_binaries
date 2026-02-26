int __fastcall RSA_get0_q(int a1)
{
  return *(_DWORD *)(a1 + 32);
}
