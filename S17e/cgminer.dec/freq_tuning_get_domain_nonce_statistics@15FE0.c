void freq_tuning_get_domain_nonce_statistics()
{
  int core; // [sp+Ch] [bp-10h]
  int asic; // [sp+10h] [bp-Ch]
  int chain; // [sp+14h] [bp-8h]

  memset(domain_nonce_num, 0, sizeof(domain_nonce_num));
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      for ( asic = 0; asic <= 47; ++asic )
      {
        for ( core = 0; core < 672; ++core )
        {
          domain_nonce_num[chain][asic / 4][core / 84] += asic_core_nonce_num[0][(chain << 7) + asic][core];
        }
      }
    }
  }
}
