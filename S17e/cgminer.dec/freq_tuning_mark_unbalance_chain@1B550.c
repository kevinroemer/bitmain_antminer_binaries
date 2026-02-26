void __cdecl freq_tuning_mark_unbalance_chain(freq_tuning_info *freq_info)
{
  FILE *pFile_1; // [sp+1Ch] [bp-20h]
  FILE *pFile_0; // [sp+20h] [bp-1Ch]
  FILE *pFile; // [sp+24h] [bp-18h]
  int sub_proj_index; // [sp+28h] [bp-14h]
  int freq; // [sp+2Ch] [bp-10h]
  int asic; // [sp+30h] [bp-Ch]
  int chain; // [sp+34h] [bp-8h]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: Mark unbalance freq.\n", "freq_tuning.c", 2503, "freq_tuning_mark_unbalance_chain");
    }

    fclose(pFile);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: g_chain_unbalance[%d] = %d\n",
            "freq_tuning.c",
            2512,
            "freq_tuning_mark_unbalance_chain",
            chain,
            g_chain_unbalance[chain]);
        }

        fclose(pFile_0);
      }

      if ( g_chain_unbalance[chain] )
      {
        freq = 100;
      }
      else
      {
        freq = 200;
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fprintf(
            pFile_1,
            "%s:%d:%s: chain[%d]: freq = %d\n",
            "freq_tuning.c",
            2523,
            "freq_tuning_mark_unbalance_chain",
            chain,
            freq);
        }

        fclose(pFile_1);
      }

      for ( asic = 0; asic < freq_info->asic_num_per_chain; ++asic )
      {
        freq_info->freq_table[chain][asic] = freq;
      }

      freq_info->vol_value_table[chain] = g_BHB91602_proj.conf_list->base_voltage;
      freq_info->ideal_hash_rate[chain] = freq_info->asic_num_per_chain * 672 * freq / 1000;
    }
  }

  for ( sub_proj_index = 0; sub_proj_index < g_BHB91602_proj.sub_proj_count; ++sub_proj_index )
  {
    freq_tuning_save_result(freq_info, sub_proj_index);
  }
}
