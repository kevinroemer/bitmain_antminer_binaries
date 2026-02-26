int __fastcall SCT_get0_signature(int a1, _DWORD *a2)
{
  int v2; // r3
  int result; // r0

  v2 = *(_DWORD *)(a1 + 44);
  result = *(_DWORD *)(a1 + 48);
  *a2 = v2;
  return result;
}
