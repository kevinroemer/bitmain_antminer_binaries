bool freq_tuning_check_domain_unbalance()
{
  FILE *pFile_0; // [sp+1Ch] [bp-28h]
  uint32_t nonce_unbalance_threshold; // [sp+20h] [bp-24h]
  FILE *pFile; // [sp+28h] [bp-1Ch]
  bool is_unbalance_happened; // [sp+2Fh] [bp-15h]
  uint32_t chain_nonce_total; // [sp+30h] [bp-14h]
  int core_domain; // [sp+34h] [bp-10h]
  int core_domaina; // [sp+34h] [bp-10h]
  int domain; // [sp+38h] [bp-Ch]
  int domaina; // [sp+38h] [bp-Ch]
  int chain; // [sp+3Ch] [bp-8h]

  is_unbalance_happened = 0;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: Check domain unbalance.\n", "freq_tuning.c", 1081, "freq_tuning_check_domain_unbalance");
    }

    fclose(pFile);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      chain_nonce_total = 0;
      for ( domain = 0; domain <= 11; ++domain )
      {
        for ( core_domain = 0; core_domain <= 3; ++core_domain )
        {
          chain_nonce_total += domain_nonce_num[chain][domain][core_domain];
        }
      }

      nonce_unbalance_threshold = chain_nonce_total / 96;
      for ( domaina = 0; domaina <= 11; ++domaina )
      {
        for ( core_domaina = 0; core_domaina <= 3; ++core_domaina )
        {
          if ( nonce_unbalance_threshold >= domain_nonce_num[chain][domaina][core_domaina] )
          {
            is_unbalance_happened = 1;
            g_chain_unbalance[chain] = 1;
            if ( log_level > 3 )
            {
              print_crt_time_to_file(log_file, 3u);
              pFile_0 = fopen(log_file, "a+");
              if ( pFile_0 )
              {
                fprintf(
                  pFile_0,
                  "%s:%d:%s: chain[%d] domain[%d] core_domain[%d] unbalance: domain_nonce_num(%d) <= unbalance_threshold(%u)\n",
                  "freq_tuning.c",
                  1111,
                  "freq_tuning_check_domain_unbalance",
                  chain,
                  domaina,
                  core_domaina,
                  domain_nonce_num[chain][domaina][core_domaina],
                  nonce_unbalance_threshold);
              }

              fclose(pFile_0);
            }
          }
        }
      }
    }
  }

  return is_unbalance_happened;
}
