int __fastcall GetBigNumSize(int a1, _DWORD *a2)
{
  int v2; // r3

  v2 = *(_DWORD *)(a1 + 4);
  *a2 = 4 * v2;
  return 0;
}
