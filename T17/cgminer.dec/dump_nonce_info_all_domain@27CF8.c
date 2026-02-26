void dump_nonce_info_all_domain()
{
  FILE *pFile_2; // [sp+0h] [bp-2Ch]
  FILE *pFile_1; // [sp+4h] [bp-28h]
  FILE *pFile_3; // [sp+8h] [bp-24h]
  FILE *pFile_0; // [sp+Ch] [bp-20h]
  FILE *pFile; // [sp+10h] [bp-1Ch]
  uint32_t nonce_num; // [sp+18h] [bp-14h]
  uint32_t total_big_domain_nonce_num; // [sp+1Ch] [bp-10h]
  signed int domain_id; // [sp+20h] [bp-Ch]
  signed int chain_id; // [sp+24h] [bp-8h]

  if ( log_level > 3 )
  {
    pFile = fopen("/var/log/hash_rate", "a+");
    if ( pFile )
    {
      fwrite("\n dump domain nonce number...\n", 1u, 30u, pFile);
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
      for ( domain_id = 0; domain_id <= 47; ++domain_id )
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
      }

      if ( log_level > 3 )
      {
        pFile_3 = fopen("/var/log/hash_rate", "a+");
        if ( pFile_3 )
        {
          fputc(10, pFile_3);
        }

        fclose(pFile_3);
      }
    }
  }
}
