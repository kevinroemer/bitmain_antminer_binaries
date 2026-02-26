int __fastcall BN_BLINDING_invert(int *a1, _DWORD *a2, int a3)
{
  return BN_BLINDING_invert_ex(a1, 0, a2, a3);
}
