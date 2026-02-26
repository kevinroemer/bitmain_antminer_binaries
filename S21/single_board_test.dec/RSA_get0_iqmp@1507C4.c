int __fastcall RSA_get0_iqmp(int a1)
{
  return *(_DWORD *)(a1 + 44);
}
