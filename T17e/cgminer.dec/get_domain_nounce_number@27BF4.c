uint32_t __cdecl get_domain_nounce_number(uint32_t chain, uint32_t domain)
{
  int j; // [sp+1Ch] [bp-10h]
  signed int i; // [sp+20h] [bp-Ch]
  uint32_t nounc_num; // [sp+24h] [bp-8h]

  nounc_num = 0;
  for ( i = domain & 0xFFFFFFFC; i < (int)((domain & 0xFFFFFFFC) + 4); ++i )
  {
    for ( j = 168 * (domain & 3); j < (int)(168 * (domain & 3) + 168); ++j )
    {
      nounc_num += calc_nonce_info.chain_asic_core_nonce_num[chain][i][j];
    }
  }

  return nounc_num;
}
