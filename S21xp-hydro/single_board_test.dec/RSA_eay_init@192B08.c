int __fastcall RSA_eay_init(int a1)
{
  *(_DWORD *)(a1 + 60) |= 6u;
  return 1;
}
