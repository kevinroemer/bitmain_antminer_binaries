void set_last_nonce_num()
{
  int v0; // r2
  int j; // [sp+0h] [bp+0h]
  int i; // [sp+4h] [bp+4h]

  for ( i = 0; g_rt.config->domains > i; ++i )
  {
    for ( j = 0; g_rt.config->asics_in_domain > j; ++j )
    {
      v0 = i * g_rt.config->asics_in_domain;
      if ( g_rt.config->is_super )
      {
        g_rt.last_succ_asic_nonce_num[v0 - 1090 + j] = g_rt.last_succ_asic_nonce_num[j
                                                                                   - 1346
                                                                                   + i * g_rt.config->asics_in_domain];
      }
      else
      {
        g_rt.last_succ_asic_nonce_num[v0 - 1090 + j] = g_rt.last_succ_asic_nonce_num[j
                                                                                   - 1858
                                                                                   + i * g_rt.config->asics_in_domain];
      }
    }
  }
}
