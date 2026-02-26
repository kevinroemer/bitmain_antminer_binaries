int32_t __cdecl sw_pt_is_unbalance_happen(uint32_t chain)
{
  char time_stamp[48]; // [sp+18h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+48h] [bp+38h] BYREF
  int actual_core_domain; // [sp+848h] [bp+838h]
  uint32_t nonce_num_domain_threshold; // [sp+84Ch] [bp+83Ch]
  uint32_t nonce_num_domain_avg; // [sp+850h] [bp+840h]
  int32_t is_unbalance_happen; // [sp+854h] [bp+844h]
  uint32_t core_domain; // [sp+858h] [bp+848h]
  uint32_t domain; // [sp+85Ch] [bp+84Ch]

  is_unbalance_happen = 0;
  nonce_num_domain_avg = (unsigned int)(g_rt.stats.nonce_num_chain / g_rt.config->domains)
                       / g_rt.config->asic_domain_num;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: nonce_num_chain: %d, domains: %d, asic_domain_num: %d\n",
    "sw_pt_is_unbalance_happen",
    g_rt.stats.nonce_num_chain,
    g_rt.config->domains,
    g_rt.config->asic_domain_num);
  snprintf(
    tmp1,
    2048u,
    "nonce_num_chain: %d, domains: %d, asic_domain_num: %d",
    g_rt.stats.nonce_num_chain,
    g_rt.config->domains,
    g_rt.config->asic_domain_num);
  log_to_file(tmp1, time_stamp);
  nonce_num_domain_threshold = nonce_num_domain_avg >> 1;
  if ( nonce_num_domain_avg >> 1 )
  {
    for ( domain = 0; g_rt.config->domains > domain; ++domain )
    {
      for ( core_domain = 0; g_rt.config->asic_domain_num > core_domain; ++core_domain )
      {
        actual_core_domain = core_domain + domain * g_rt.config->asic_domain_num;
        if ( g_rt.stats.nonce_num_domain[actual_core_domain] < nonce_num_domain_threshold )
        {
          is_unbalance_happen = 1;
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s: Domain unbalance happen, chain = %d,  coredomain = %d, nonce_num_domain = %d, threshold = %d.\n",
            "sw_pt_is_unbalance_happen",
            chain,
            actual_core_domain,
            g_rt.stats.nonce_num_domain[actual_core_domain],
            nonce_num_domain_threshold);
          snprintf(
            tmp1,
            2048u,
            "Domain unbalance happen, chain = %d,  coredomain = %d, nonce_num_domain = %d, threshold = %d.",
            chain,
            actual_core_domain,
            g_rt.stats.nonce_num_domain[actual_core_domain],
            nonce_num_domain_threshold);
          log_to_file(tmp1, time_stamp);
        }
      }
    }

    return is_unbalance_happen;
  }
  else
  {
    is_unbalance_happen = 1;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Domain unbalance happen: nonce is 0\n", "sw_pt_is_unbalance_happen");
    strcpy(tmp1, "Domain unbalance happen: nonce is 0");
    log_to_file(tmp1, time_stamp);
    return is_unbalance_happen;
  }
}
