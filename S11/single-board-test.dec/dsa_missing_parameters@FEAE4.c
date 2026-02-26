bool __fastcall dsa_missing_parameters(int a1)
{
  _DWORD *v1; // r3

  v1 = *(_DWORD **)(a1 + 20);
  return !v1[3] || !v1[4] || v1[5] == 0;
}
