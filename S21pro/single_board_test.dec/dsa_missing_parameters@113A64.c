bool __fastcall dsa_missing_parameters(int a1)
{
  _DWORD *v1; // r3

  v1 = *(_DWORD **)(a1 + 24);
  return !v1 || !v1[2] || !v1[3] || v1[4] == 0;
}
