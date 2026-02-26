int __fastcall dsa_param_encode(int a1, int a2)
{
  return i2d_DSAparams(*(_DWORD *)(a1 + 20), a2);
}
