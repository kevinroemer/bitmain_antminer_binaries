void set_asic_nonce_state()
{
  int j; // [sp+0h] [bp+0h]
  int i; // [sp+4h] [bp+4h]

  for ( i = 0; g_rt.config->domains > i; ++i )
  {
    for ( j = 0; g_rt.config->asics_in_domain > j; ++j )
    {
      if ( g_rt.config->is_super )
      {
        g_rt.last_succ_asic_nonce_num[i * g_rt.config->asics_in_domain + j] = g_rt.last_succ_asic_nonce_num[j - 1090 + i * g_rt.config->asics_in_domain];
      }
      else
      {
        g_rt.last_succ_asic_nonce_num[i * g_rt.config->asics_in_domain + j] = g_rt.last_succ_asic_nonce_num[j - 1602 + i * g_rt.config->asics_in_domain];
      }
    }
  }
}
