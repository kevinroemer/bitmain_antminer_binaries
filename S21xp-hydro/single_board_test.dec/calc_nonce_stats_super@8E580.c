void __cdecl calc_nonce_stats_super(pattern_test_stats *stats, asic_status *asic_stats)
{
  double v2; // r0
  double v3; // d0
  float v4; // s15
  uint32_t core_domain; // [sp+10h] [bp+10h]
  uint32_t domain; // [sp+14h] [bp+14h]
  float spow; // [sp+18h] [bp+18h]
  int sum; // [sp+1Ch] [bp+1Ch]
  uint32_t core; // [sp+20h] [bp+20h]
  uint32_t asic; // [sp+24h] [bp+24h]
  uint32_t asica; // [sp+24h] [bp+24h]
  uint32_t asicb; // [sp+24h] [bp+24h]

  for ( asic = 0; g_rt.config->asics > asic; ++asic )
  {
    domain = asic / g_rt.config->asics_in_domain;
    for ( core = 0; g_rt.config->asic_small_cores > core; ++core )
    {
      core_domain = core * g_rt.config->asic_domain_num / g_rt.config->asic_small_cores
                  + domain * g_rt.config->asic_domain_num;
      stats->nonce_num_domain[core_domain] += asic_stats->every_asic_reg_ntick_nonce_num[asic];
      stats->nonce_num_domain_big[domain] += asic_stats->every_asic_reg_ntick_nonce_num[asic];
    }
  }

  sum = 0;
  for ( asica = 0; g_rt.config->asics > asica; ++asica )
  {
    sum += stats->nonce_num_asic[asica];
  }

  spow = 0.0;
  for ( asicb = 0; g_rt.config->asics > asicb; ++asicb )
  {
    HIDWORD(v2) = stats->nonce_num_asic[asicb];
    spow = spow
         + (float)(unsigned int)((HIDWORD(v2) - sum / g_rt.config->asics) * (HIDWORD(v2) - sum / g_rt.config->asics));
  }

  v3 = (float)(spow / (float)g_rt.config->asics);
  LODWORD(v2) = sum / g_rt.config->asics;
  sqrt(v2);
  v4 = v3;
  stats->nonce_stdev = v4;
}
