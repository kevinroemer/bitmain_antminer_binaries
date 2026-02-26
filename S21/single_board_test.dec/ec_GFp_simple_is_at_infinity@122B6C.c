bool __fastcall ec_GFp_simple_is_at_infinity(int a1, int a2)
{
  return BN_is_zero(*(_DWORD *)(a2 + 16));
}
