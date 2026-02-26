int is_domain_unbalance()
{
  uint32_t domain_nounce_number; // r0
  unsigned __int64 v1; // r0
  FILE *pFile; // [sp+CCh] [bp-40h]
  uint64_t nonce_unbalance_threshold; // [sp+D0h] [bp-3Ch]
  uint64_t domain_nonce_avg; // [sp+D8h] [bp-34h]
  FILE *pFile_0; // [sp+E4h] [bp-28h]
  uint32_t core_domain_number; // [sp+E8h] [bp-24h]
  uint32_t domain_nonce_check_threshold; // [sp+ECh] [bp-20h]
  uint64_t chain_nonce_total; // [sp+F0h] [bp-1Ch]
  uint32_t core_domain; // [sp+F8h] [bp-14h]
  uint32_t chain; // [sp+FCh] [bp-10h]
  _DWORD vars0[4]; // [sp+100h] [bp-Ch] BYREF

  domain_nonce_check_threshold = 5000;
  core_domain_number = 48;
  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      chain_nonce_total = 0;
      for ( core_domain = 0; core_domain < core_domain_number; ++core_domain )
      {
        domain_nounce_number = get_domain_nounce_number(chain, core_domain);
        vars0[core_domain - 61] = domain_nounce_number;
        chain_nonce_total += (unsigned int)vars0[core_domain - 61];
      }

      v1 = chain_nonce_total / core_domain_number;
      domain_nonce_avg = v1;
      nonce_unbalance_threshold = v1 >> 1;
      if ( v1 >= domain_nonce_check_threshold )
      {
        for ( core_domain = 0; core_domain < core_domain_number; ++core_domain )
        {
          if ( nonce_unbalance_threshold > (unsigned int)vars0[core_domain - 61] )
          {
            if ( log_level > 3 )
            {
              print_crt_time_to_file(log_file, 3u);
              pFile = fopen(log_file, "a+");
              if ( pFile )
              {
                fprintf(
                  pFile,
                  "%s:%d:%s: Domain unbalance happened!\n",
                  "driver-btm-soc.c",
                  3459,
                  "is_domain_unbalance");
              }

              fclose(pFile);
            }

            return 1;
          }
        }
      }
    }
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(pFile_0, "%s:%d:%s: No Domain unbalance happened.\n", "driver-btm-soc.c", 3465, "is_domain_unbalance");
    }

    fclose(pFile_0);
  }

  return 0;
}
