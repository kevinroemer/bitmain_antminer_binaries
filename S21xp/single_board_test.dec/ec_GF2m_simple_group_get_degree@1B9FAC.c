int __fastcall ec_GF2m_simple_group_get_degree(int a1)
{
  return BN_num_bits(*(_DWORD **)(a1 + 40)) - 1;
}
