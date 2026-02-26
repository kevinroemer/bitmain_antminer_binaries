bool __fastcall BN_is_zero(int a1)
{
  return *(_DWORD *)(a1 + 4) == 0;
}
