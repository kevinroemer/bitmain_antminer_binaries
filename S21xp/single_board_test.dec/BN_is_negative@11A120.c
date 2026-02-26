bool __fastcall BN_is_negative(int a1)
{
  return *(_DWORD *)(a1 + 12) != 0;
}
