void __cdecl dump_nonce_info_one_asic(uint32_t chain, uint32_t asic_id)
{
  FILE *pFile_1; // [sp+8h] [bp-1Ch]
  FILE *pFile_0; // [sp+Ch] [bp-18h]
  FILE *pFile_2; // [sp+10h] [bp-14h]
  FILE *pFile; // [sp+14h] [bp-10h]
  int core_id; // [sp+1Ch] [bp-8h]

  if ( log_level > 3 )
  {
    pFile = fopen("/var/log/hash_rate", "a+");
    if ( pFile )
    {
      fprintf(pFile, "\n asic nonce number for chain[%d] asic[%d]...\n", chain, asic_id);
    }

    fclose(pFile);
  }

  for ( core_id = 0; core_id < 672; ++core_id )
  {
    if ( log_level > 3 )
    {
      pFile_0 = fopen("/var/log/hash_rate", "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "core[%03d]=%-8d", core_id, calc_nonce_info.chain_asic_core_nonce_num[chain][asic_id][core_id]);
      }

      fclose(pFile_0);
    }

    if ( !((core_id + 1) % 10) && log_level > 3 )
    {
      pFile_1 = fopen("/var/log/hash_rate", "a+");
      if ( pFile_1 )
      {
        fputc(10, pFile_1);
      }

      fclose(pFile_1);
    }
  }

  if ( log_level > 3 )
  {
    pFile_2 = fopen("/var/log/hash_rate", "a+");
    if ( pFile_2 )
    {
      fputc(10, pFile_2);
    }

    fclose(pFile_2);
  }
}
