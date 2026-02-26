uint32_t __cdecl get_domain_nounce_number(uint32_t chain, uint32_t domain)
{
  int j; // [sp+1Ch] [bp+1Ch]
  int i; // [sp+20h] [bp+20h]
  uint32_t nounc_num; // [sp+24h] [bp+24h]

  nounc_num = 0;
  for ( i = 10 * (domain >> 2); i < (int)(10 * (domain >> 2) + 10); ++i )
  {
    for ( j = 52 * (domain & 3); j < (int)(52 * (domain & 3) + 52); ++j )
    {
      nounc_num += calc_nonce_info.chain_asic_core_nonce_num[chain][i][j];
    }
  }

  return nounc_num;
}
