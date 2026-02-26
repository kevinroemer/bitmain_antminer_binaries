void __cdecl set_succ_asic_nonce_state(uint8_t *state)
{
  int j; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; g_rt.config->domains > i; ++i )
  {
    for ( j = 0; g_rt.config->asics_in_domain > j; ++j )
    {
      if ( state[j + i * g_rt.config->asics_in_domain] )
      {
        if ( g_rt.last_succ_asic_nonce_num[j - 1602 + i * g_rt.config->asics_in_domain] )
        {
          g_rt.last_succ_asic_nonce_num[i * g_rt.config->asics_in_domain + j] = g_rt.last_succ_asic_nonce_num[j - 1602 + i * g_rt.config->asics_in_domain];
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
  }
}
