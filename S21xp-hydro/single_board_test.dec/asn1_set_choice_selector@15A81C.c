int __fastcall asn1_set_choice_selector(int *a1, int a2, int a3)
{
  int v3; // r3
  int v4; // r2
  int result; // r0

  v3 = *a1;
  v4 = *(_DWORD *)(a3 + 4);
  result = *(_DWORD *)(*a1 + v4);
  *(_DWORD *)(v3 + v4) = a2;
  return result;
}
