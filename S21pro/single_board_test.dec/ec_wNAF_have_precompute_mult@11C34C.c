bool __fastcall ec_wNAF_have_precompute_mult(int a1)
{
  return *(_DWORD *)(a1 + 96) == 5 && *(_DWORD *)(a1 + 100) != 0;
}
