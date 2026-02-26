bool __fastcall bn_new(_DWORD *a1)
{
  _DWORD *v2; // r0

  v2 = BN_new();
  *a1 = v2;
  return v2 != nullptr;
}
