void __cdecl print_chain_asic_domain_avg_voltage(uint8_t which_chain)
{
  int v1; // r3
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  float asic_vol[256]; // [sp+40h] [bp+38h] BYREF
  int temp_j; // [sp+440h] [bp+438h]
  int j_0; // [sp+444h] [bp+43Ch]
  int i_1; // [sp+448h] [bp+440h]
  int j; // [sp+44Ch] [bp+444h]
  int i_0; // [sp+450h] [bp+448h]
  int i; // [sp+454h] [bp+44Ch]

  memset(asic_vol, 0, sizeof(asic_vol));
  memset(g_asic_vol_domain, 0, sizeof(g_asic_vol_domain));
  for ( i = 0; i <= 3; ++i )
  {
    adc_get_chain_domain_vol_dv_out(which_chain, i);
  }

  for ( i_0 = 0; g_rt.config->domains > i_0; ++i_0 )
  {
    for ( j = 0; g_rt.config->asics_in_domain > j; ++j )
    {
      asic_vol[i_0 * g_rt.config->asics_in_domain + j] = asic_vol[j + i_0 * g_rt.config->asics_in_domain]
                                                       + g_asic_vol_domain[which_chain][i_0
                                                                                      * g_rt.config->asics_in_domain][4 * j];
      asic_vol[i_0 * g_rt.config->asics_in_domain + j] = asic_vol[j + i_0 * g_rt.config->asics_in_domain]
                                                       + g_asic_vol_domain[which_chain][j][4
                                                                                         * i_0
                                                                                         * g_rt.config->asics_in_domain
                                                                                         + 1];
      asic_vol[i_0 * g_rt.config->asics_in_domain + j] = asic_vol[j + i_0 * g_rt.config->asics_in_domain]
                                                       + g_asic_vol_domain[which_chain][j][4
                                                                                         * i_0
                                                                                         * g_rt.config->asics_in_domain
                                                                                         + 2];
      asic_vol[i_0 * g_rt.config->asics_in_domain + j] = asic_vol[j + i_0 * g_rt.config->asics_in_domain]
                                                       + g_asic_vol_domain[which_chain][j][4
                                                                                         * i_0
                                                                                         * g_rt.config->asics_in_domain
                                                                                         + 3];
    }
  }

  for ( i_1 = 0; g_rt.config->domains > i_1; ++i_1 )
  {
    for ( j_0 = 0; g_rt.config->asics_in_domain > j_0; ++j_0 )
    {
      if ( (i_1 & 1) != 0 )
      {
        v1 = g_rt.config->asics_in_domain - j_0 - 1;
      }
      else
      {
        v1 = j_0;
      }

      temp_j = v1;
      printf("%0.4f ", asic_vol[v1 + i_1 * g_rt.config->asics_in_domain]);
      snprintf(tmp1_12342, 256u, "%0.4f ", asic_vol[temp_j + i_1 * g_rt.config->asics_in_domain]);
      log_to_filex(tmp1_12342, time_stamp);
    }

    putchar(10);
    strcpy(tmp1_12347, "\n");
    log_to_filex(tmp1_12347, time_stamp);
  }
}
