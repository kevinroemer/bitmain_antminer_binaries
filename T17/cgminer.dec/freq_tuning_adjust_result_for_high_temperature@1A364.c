void __cdecl freq_tuning_adjust_result_for_high_temperature(freq_tuning_info *freq_info, int sub_proj_index)
{
  FILE *pFile; // [sp+1Ch] [bp-20h]
  FILE *pFile_0; // [sp+20h] [bp-1Ch]
  int freq_threshold; // [sp+2Ch] [bp-10h]
  int asic; // [sp+30h] [bp-Ch]
  int chain; // [sp+34h] [bp-8h]

  if ( g_BHB91602_proj.proj_type == 1 && g_BHB91602_proj.conf_list[sub_proj_index].proj_sub_type == 1 )
  {
    for ( chain = 0; ; ++chain )
    {
      if ( chain > 15 )
      {
        return;
      }

      if ( dev->chain_exist[chain] )
      {
        if ( chain && chain != 3 )
        {
          if ( chain != 1 )
          {
            continue;
          }

          freq_threshold = 390;
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile_0 = fopen(log_file, "a+");
            if ( pFile_0 )
            {
              fprintf(
                pFile_0,
                "%s:%d:%s: Adjust chain %d frequency <= %dM at high hash rate for S15 due to high temperature.\n",
                "freq_tuning.c",
                2263,
                "freq_tuning_adjust_result_for_high_temperature",
                1,
                390);
            }

            fclose(pFile_0);
          }
        }
        else
        {
          freq_threshold = 400;
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile = fopen(log_file, "a+");
            if ( pFile )
            {
              fprintf(
                pFile,
                "%s:%d:%s: Adjust chain %d frequency <= %dM at high hash rate for S15 due to high temperature.\n",
                "freq_tuning.c",
                2258,
                "freq_tuning_adjust_result_for_high_temperature",
                chain,
                400);
            }

            fclose(pFile);
          }
        }

        for ( asic = 0; asic < freq_info->asic_num_per_chain; ++asic )
        {
          if ( freq_threshold < freq_info->freq_table[chain][asic] )
          {
            freq_info->freq_table[chain][asic] = freq_threshold;
          }
        }
      }
    }
  }
}
