bool __fastcall BN_set_negative(_BOOL4 result, int a2)
{
  int v2; // r4

  v2 = result;
  *(_DWORD *)(v2 + 12) = a2 && !(result = BN_is_zero(result));
  return result;
}
