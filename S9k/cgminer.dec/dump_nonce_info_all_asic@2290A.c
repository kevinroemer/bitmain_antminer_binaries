void dump_nonce_info_all_asic()
{
  FILE *pFile_2; // [sp+4h] [bp+4h]
  FILE *pFile_1; // [sp+8h] [bp+8h]
  FILE *pFile_5; // [sp+Ch] [bp+Ch]
  FILE *pFile_4; // [sp+10h] [bp+10h]
  FILE *pFile_3; // [sp+14h] [bp+14h]
  FILE *pFile_0; // [sp+18h] [bp+18h]
  FILE *pFile_7; // [sp+1Ch] [bp+1Ch]
  FILE *pFile_6; // [sp+20h] [bp+20h]
  FILE *pFile; // [sp+24h] [bp+24h]
  uint32_t total_nonce_num; // [sp+2Ch] [bp+2Ch]
  int inbalance_asic_num_all_chain; // [sp+30h] [bp+30h]
  int inbalance_asic_num_single_chain; // [sp+34h] [bp+34h]
  uint32_t nounc_num; // [sp+38h] [bp+38h]
  int core_id; // [sp+3Ch] [bp+3Ch]
  int chip_id; // [sp+40h] [bp+40h]
  int chain_id; // [sp+44h] [bp+44h]

  inbalance_asic_num_all_chain = 0;
  if ( log_level > 3 )
  {
    pFile = fopen("/var/log/hash_rate", "a+");
    if ( pFile )
    {
      fwrite("\n dump asic nonce number...\n", 1u, 28u, pFile);
    }

    fclose(pFile);
  }

  for ( chain_id = 0; chain_id <= 15; ++chain_id )
  {
    if ( dev->chain_exist[chain_id] == 1 )
    {
      inbalance_asic_num_single_chain = 0;
      if ( log_level > 3 )
      {
        pFile_0 = fopen("/var/log/hash_rate", "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "Chain[%d]:\n", chain_id);
        }

        fclose(pFile_0);
      }

      total_nonce_num = 0;
      for ( chip_id = 0; chip_id <= 59; ++chip_id )
      {
        nounc_num = 0;
        for ( core_id = 0; core_id <= 207; ++core_id )
        {
          nounc_num += calc_nonce_info.chain_asic_core_nonce_num[chain_id][chip_id][core_id];
        }

        if ( log_level > 3 )
        {
          pFile_1 = fopen("/var/log/hash_rate", "a+");
          if ( pFile_1 )
          {
            fprintf(pFile_1, "ic[%03d]=%-10d", chip_id, nounc_num);
          }

          fclose(pFile_1);
        }

        if ( nounc_num == nonce_at_asic_15813[chain_id][chip_id] )
        {
          ++inbalance_asic_num_single_chain;
          ++inbalance_asic_num_all_chain;
        }

        nonce_at_asic_15813[chain_id][chip_id] = nounc_num;
        total_nonce_num += nounc_num;
        if ( !((chip_id + 1) % 10) && log_level > 3 )
        {
          pFile_2 = fopen("/var/log/hash_rate", "a+");
          if ( pFile_2 )
          {
            fputc(10, pFile_2);
          }

          fclose(pFile_2);
        }
      }

      if ( log_level > 3 )
      {
        pFile_3 = fopen("/var/log/hash_rate", "a+");
        if ( pFile_3 )
        {
          fprintf(pFile_3, "Chain[%d] total nonce number = %d\n", chain_id, total_nonce_num);
        }

        fclose(pFile_3);
      }

      if ( log_level > 3 )
      {
        pFile_4 = fopen("/var/log/hash_rate", "a+");
        if ( pFile_4 )
        {
          fprintf(pFile_4, "Chain[%d] inbalance asic number: %d\n", chain_id, inbalance_asic_num_single_chain);
        }

        fclose(pFile_4);
      }

      if ( log_level > 3 )
      {
        pFile_5 = fopen("/var/log/hash_rate", "a+");
        if ( pFile_5 )
        {
          fputc(10, pFile_5);
        }

        fclose(pFile_5);
      }
    }
  }

  if ( log_level > 3 )
  {
    pFile_6 = fopen("/var/log/hash_rate", "a+");
    if ( pFile_6 )
    {
      fprintf(pFile_6, "inbalance asic number of all chain: %d\n", inbalance_asic_num_all_chain);
    }

    fclose(pFile_6);
  }

  if ( log_level > 3 )
  {
    pFile_7 = fopen("/var/log/hash_rate", "a+");
    if ( pFile_7 )
    {
      fputc(10, pFile_7);
    }

    fclose(pFile_7);
  }
}
