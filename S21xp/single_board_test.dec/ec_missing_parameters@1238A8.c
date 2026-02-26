bool __fastcall ec_missing_parameters(int a1)
{
  int v1; // r0

  v1 = *(_DWORD *)(a1 + 24);
  return !v1 || EC_KEY_get0_group(v1) == 0;
}
