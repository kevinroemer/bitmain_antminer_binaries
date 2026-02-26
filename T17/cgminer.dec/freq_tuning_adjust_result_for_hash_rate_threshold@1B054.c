void __cdecl freq_tuning_adjust_result_for_hash_rate_threshold(freq_tuning_info *freq_info, int sub_proj_index)
{
  FILE *pFile; // [sp+14h] [bp-10h]
  int freq_diff; // [sp+18h] [bp-Ch]
  bool is_rounding_TH; // [sp+1Fh] [bp-5h]

  is_rounding_TH = 0;
  if ( g_BHB91602_proj.proj_type == 1 && g_BHB91602_proj.conf_list[sub_proj_index].proj_sub_type == 1 )
  {
    freq_tuning_adjust_result_for_hash_rate_threshold_S15_H(freq_info, sub_proj_index);
  }
  else
  {
    if ( g_BHB91602_proj.conf_list[sub_proj_index].proj_sub_type == 1 )
    {
      is_rounding_TH = 1;
    }

    freq_diff = freq_tuning_adjust_result_according_to_hash_rate(
                  freq_info,
                  1000 * g_BHB91602_proj.conf_list[sub_proj_index].max_hash_rate,
                  is_rounding_TH);
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: Adjust frequency %dM+ due to hash rate excceed target too much.\n",
          "freq_tuning.c",
          2413,
          "freq_tuning_adjust_result_for_hash_rate_threshold",
          freq_diff);
      }

      fclose(pFile);
    }
  }
}
