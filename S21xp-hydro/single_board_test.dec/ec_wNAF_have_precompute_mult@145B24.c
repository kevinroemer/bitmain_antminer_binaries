bool __fastcall ec_wNAF_have_precompute_mult(int a1)
{
  return EC_EX_DATA_get_data(
           *(_DWORD **)(a1 + 68),
           (int)ec_pre_comp_dup,
           (int)ec_pre_comp_free,
           (int)ec_pre_comp_clear_free) != nullptr;
}
