void __cdecl calc_nonce_stats_fast(pattern_test_stats *stats, asic_status *asic_stats)
{
  int v2; // r2
  double v3; // r0
  double v4; // d0
  float v5; // s15
  uint32_t core_domain; // [sp+Ch] [bp+Ch]
  uint32_t domain; // [sp+10h] [bp+10h]
  float spow; // [sp+14h] [bp+14h]
  int sum; // [sp+18h] [bp+18h]
  uint32_t core_nonce_count; // [sp+1Ch] [bp+1Ch]
  uint32_t core; // [sp+20h] [bp+20h]
  uint32_t asic; // [sp+24h] [bp+24h]
  uint32_t asica; // [sp+24h] [bp+24h]
  uint32_t asicb; // [sp+24h] [bp+24h]
  uint32_t asicc; // [sp+24h] [bp+24h]

  for ( asic = 0; g_rt.config->asics > asic; ++asic )
  {
    domain = asic / g_rt.config->asics_in_domain;
    for ( core = 0; g_rt.config->asic_small_cores > core; ++core )
    {
      core_domain = core * g_rt.config->asic_domain_num / g_rt.config->asic_small_cores
                  + domain * g_rt.config->asic_domain_num;
      stats->nonce_num_domain[core_domain] += asic_stats->asic_core_nonce_num[asic][core];
      stats->nonce_num_domain_big[domain] += asic_stats->asic_core_nonce_num[asic][core];
      v2 = asic_stats->asic_core_nonce_num[asic][core];
      ++stats->nonce_stats[asic][v2];
    }
  }

  for ( asica = 0; g_rt.config->asics > asica; ++asica )
  {
    for ( core_nonce_count = 1; core_nonce_count <= 8; ++core_nonce_count )
    {
      stats->nonce_stats[asica][core_nonce_count] += stats->nonce_stats[asica - 1][core_nonce_count + 8];
    }
  }

  sum = 0;
  for ( asicb = 0; g_rt.config->asics > asicb; ++asicb )
  {
    sum += stats->nonce_num_asic[asicb];
  }

  spow = 0.0;
  for ( asicc = 0; g_rt.config->asics > asicc; ++asicc )
  {
    HIDWORD(v3) = stats->nonce_num_asic[asicc];
    spow = spow
         + (float)(unsigned int)((HIDWORD(v3) - sum / g_rt.config->asics) * (HIDWORD(v3) - sum / g_rt.config->asics));
  }

  v4 = (float)(spow / (float)g_rt.config->asics);
  LODWORD(v3) = sum / g_rt.config->asics;
  sqrt(v3);
  v5 = v4;
  stats->nonce_stdev = v5;
}
