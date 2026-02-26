bool __fastcall ec_GF2m_simple_is_at_infinity(int a1, int a2)
{
  return *(_DWORD *)(a2 + 48) == 0;
}
