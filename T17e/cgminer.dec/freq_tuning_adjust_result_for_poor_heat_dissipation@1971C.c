void __cdecl freq_tuning_adjust_result_for_poor_heat_dissipation(freq_tuning_info *freq_info, int sub_proj_index)
{
  FILE *pFile_0; // [sp+1Ch] [bp-18h]
  FILE *pFile; // [sp+20h] [bp-14h]
  int asic; // [sp+2Ch] [bp-8h]

  if ( g_BHB91602_proj.proj_type == 1 && g_BHB91602_proj.conf_list[sub_proj_index].proj_sub_type == 1 )
  {
    if ( dev->chain_exist[2] )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: Adjust S15 chain %d frequency <=%dM at high hash rate due to its poor heat dissipation.\n",
            "freq_tuning.c",
            2107,
            "freq_tuning_adjust_result_for_poor_heat_dissipation",
            2,
            380);
        }

        fclose(pFile);
      }

      for ( asic = 0; asic < freq_info->asic_num_per_chain; ++asic )
      {
        if ( freq_info->freq_table[2][asic] > 380 )
        {
          freq_info->freq_table[2][asic] = 380;
        }
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: Adjust S15 chain 3 frequency [0M 0M 10M 10M 20M 20M] according to its distance to air in.\n",
            "freq_tuning.c",
            2116,
            "freq_tuning_adjust_result_for_poor_heat_dissipation");
        }

        fclose(pFile_0);
      }

      freq_tuning_adjust_result_according_to_distance_to_air_in(freq_info, 2);
    }
  }
}
