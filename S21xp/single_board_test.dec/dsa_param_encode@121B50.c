int __fastcall dsa_param_encode(int a1)
{
  return i2d_DSAparams(*(_DWORD *)(a1 + 24));
}
