int __fastcall BN_BLINDING_convert(int *a1, int *a2, int a3)
{
  return BN_BLINDING_convert_ex(a1, 0, a2, a3);
}
