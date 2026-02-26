void dump_nonce_info_all_asic()
{
  FILE *pFile_2; // [sp+0h] [bp-34h]
  FILE *pFile_1; // [sp+4h] [bp-30h]
  FILE *pFile_4; // [sp+8h] [bp-2Ch]
  FILE *pFile_3; // [sp+Ch] [bp-28h]
  FILE *pFile_0; // [sp+10h] [bp-24h]
  FILE *pFile; // [sp+14h] [bp-20h]
  uint32_t total_nonce_num; // [sp+1Ch] [bp-18h]
  uint32_t nounc_num; // [sp+20h] [bp-14h]
  int core_id; // [sp+24h] [bp-10h]
  int chip_id; // [sp+28h] [bp-Ch]
  int chain_id; // [sp+2Ch] [bp-8h]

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
      for ( chip_id = 0; chip_id <= 47; ++chip_id )
      {
        nounc_num = 0;
        for ( core_id = 0; core_id < 672; ++core_id )
        {
          nounc_num += calc_nonce_info.chain_asic_core_nonce_num[chain_id][chip_id][core_id];
        }

        if ( log_level > 3 )
        {
          pFile_1 = fopen("/var/log/hash_rate", "a+");
          if ( pFile_1 )
          {
            fprintf(pFile_1, "ic[%02d]=%-10d", chip_id, nounc_num);
          }

          fclose(pFile_1);
        }

        total_nonce_num += nounc_num;
        if ( (((_BYTE)chip_id + 1) & 3) == 0 && log_level > 3 )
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
          fputc(10, pFile_4);
        }

        fclose(pFile_4);
      }
    }
  }
}
