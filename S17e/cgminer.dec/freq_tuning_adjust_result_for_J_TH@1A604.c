void __cdecl freq_tuning_adjust_result_for_J_TH(freq_tuning_info *freq_info, int sub_proj_index)
{
  FILE *pFile; // [sp+14h] [bp-10h]
  int freq_diff; // [sp+18h] [bp-Ch]

  if ( g_BHB91602_proj.proj_type == 1 && !g_BHB91602_proj.conf_list[sub_proj_index].proj_sub_type )
  {
    freq_diff = freq_tuning_adjust_result_according_to_hash_rate(
                  freq_info,
                  dev->chain_num * 174720 * freq_info->asic_num_per_chain,
                  0);
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: Adjust frequency %dM+ at economic mode for S15 due to J/TH.\n",
          "freq_tuning.c",
          2295,
          "freq_tuning_adjust_result_for_J_TH",
          freq_diff);
      }

      fclose(pFile);
    }
  }
}
