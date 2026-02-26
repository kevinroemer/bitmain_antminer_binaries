uint32_t __cdecl get_vol_region_nonce_number(uint32_t chain, uint32_t vol_region)
{
  uint32_t tmp; // [sp+8h] [bp+8h]
  uint32_t core; // [sp+Ch] [bp+Ch]
  uint32_t asic; // [sp+10h] [bp+10h]
  uint32_t nonce_number; // [sp+14h] [bp+14h]

  nonce_number = 0;
  for ( asic = 10 * vol_region; asic < 10 * (vol_region + 1); ++asic )
  {
    tmp = 0;
    for ( core = 0; core <= 207; ++core )
    {
      tmp += scanfreq_calc_nonce_info.chain_asic_core_nonce_num[chain][asic][core];
    }

    nonce_number += tmp;
  }

  return nonce_number;
}
