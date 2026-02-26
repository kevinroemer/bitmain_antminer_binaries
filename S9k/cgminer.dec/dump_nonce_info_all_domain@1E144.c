void dump_nonce_info_all_domain()
{
  FILE *pFile_2; // [sp+Ch] [bp+4h]
  FILE *pFile_1; // [sp+10h] [bp+8h]
  FILE *pFile_4; // [sp+14h] [bp+Ch]
  FILE *pFile_3; // [sp+18h] [bp+10h]
  FILE *pFile_0; // [sp+1Ch] [bp+14h]
  FILE *pFile_6; // [sp+20h] [bp+18h]
  FILE *pFile_5; // [sp+24h] [bp+1Ch]
  FILE *pFile; // [sp+28h] [bp+20h]
  uint32_t nonce_num; // [sp+30h] [bp+28h]
  uint32_t total_big_domain_nonce_num; // [sp+34h] [bp+2Ch]
  int inbalance_domain_num_all_chain; // [sp+38h] [bp+30h]
  int inbalance_domain_num_single_chain; // [sp+3Ch] [bp+34h]
  signed int domain_id; // [sp+40h] [bp+38h]
  signed int chain_id; // [sp+44h] [bp+3Ch]

  inbalance_domain_num_all_chain = 0;
  if ( log_level > 3 )
  {
    print_crt_time_to_file("/var/log/hash_rate", 3u);
    pFile = fopen("/var/log/hash_rate", "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: \n dump domain nonce number...\n",
        "driver-btm-soc.c",
        2359,
        "dump_nonce_info_all_domain");
    }

    fclose(pFile);
  }

  for ( chain_id = 0; chain_id <= 15; ++chain_id )
  {
    if ( dev->chain_exist[chain_id] == 1 )
    {
      if ( log_level > 3 )
      {
        pFile_0 = fopen("/var/log/hash_rate", "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "Chain[%d]:\n", chain_id);
        }

        fclose(pFile_0);
      }

      total_big_domain_nonce_num = 0;
      inbalance_domain_num_single_chain = 0;
      for ( domain_id = 0; domain_id <= 23; ++domain_id )
      {
        nonce_num = get_domain_nounce_number(chain_id, domain_id);
        if ( log_level > 3 )
        {
          pFile_1 = fopen("/var/log/hash_rate", "a+");
          if ( pFile_1 )
          {
            fprintf(pFile_1, "D[%02d]:%-10d ", domain_id, nonce_num);
          }

          fclose(pFile_1);
        }

        total_big_domain_nonce_num += nonce_num;
        if ( (((_BYTE)domain_id + 1) & 3) == 0 )
        {
          if ( log_level > 3 )
          {
            pFile_2 = fopen("/var/log/hash_rate", "a+");
            if ( pFile_2 )
            {
              fprintf(pFile_2, "D_BIG[%02d]:%-10d\n", domain_id / 4, total_big_domain_nonce_num);
            }

            fclose(pFile_2);
          }

          total_big_domain_nonce_num = 0;
        }

        if ( nonce_num == nonce_at_domain_15210[chain_id][domain_id] )
        {
          ++inbalance_domain_num_single_chain;
          ++inbalance_domain_num_all_chain;
        }

        nonce_at_domain_15210[chain_id][domain_id] = nonce_num;
      }

      if ( log_level > 3 )
      {
        pFile_3 = fopen("/var/log/hash_rate", "a+");
        if ( pFile_3 )
        {
          fprintf(pFile_3, "chain [%d] inbalance domain number: %d\n", chain_id, inbalance_domain_num_single_chain);
        }

        fclose(pFile_3);
      }

      if ( log_level > 3 )
      {
        pFile_4 = fopen("/var/log/hash_rate", "a+");
        if ( pFile_4 )
        {
          fputc(10, pFile_4);
        }

        fclose(pFile_4);
      }

      imbalance_domain_count_chain[chain_id] = inbalance_domain_num_single_chain;
    }
  }

  if ( log_level > 3 )
  {
    pFile_5 = fopen("/var/log/hash_rate", "a+");
    if ( pFile_5 )
    {
      fprintf(pFile_5, "inbalance domain number of all chain: %d\n", inbalance_domain_num_all_chain);
    }

    fclose(pFile_5);
  }

  if ( log_level > 3 )
  {
    pFile_6 = fopen("/var/log/hash_rate", "a+");
    if ( pFile_6 )
    {
      fputc(10, pFile_6);
    }

    fclose(pFile_6);
  }

  imbalance_domain_count_total = inbalance_domain_num_all_chain;
}
