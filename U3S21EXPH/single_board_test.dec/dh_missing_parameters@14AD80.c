bool __fastcall dh_missing_parameters(int a1)
{
  int v1; // r3

  v1 = *(_DWORD *)(a1 + 20);
  return !*(_DWORD *)(v1 + 8) || *(_DWORD *)(v1 + 12) == 0;
}
