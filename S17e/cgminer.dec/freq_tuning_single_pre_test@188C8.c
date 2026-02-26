bool __cdecl freq_tuning_single_pre_test(freq_tuning_info *freq_info)
{
  float base_freq; // s14
  float v2; // r1
  float v3; // r2
  FILE *pFile; // [sp+10h] [bp-14h]
  FILE *pFile_0; // [sp+14h] [bp-10h]
  freq_tuning_project_conf *p_conf; // [sp+18h] [bp-Ch]
  bool is_pass; // [sp+1Fh] [bp-5h]

  p_conf = g_BHB91602_proj.conf_list;
  is_pass = 0;
  freq_tuning_init_freq_info(freq_info);
  freq_tuning_reset_global_arg();
  freq_tuning_set_vol_all_chain(0);
  base_freq = (float)p_conf->base_freq;
  increase_freq_slowly(COERCE_FLOAT(All_Chain), v2, v3, All_Chain);
  freq_tuning_set_time_control_by_freq(p_conf->base_freq);
  freq_tuning_send_work_and_check_result_all_chain(freq_info);
  if ( !freq_tuning_check_domain_unbalance() )
  {
    is_pass = 1;
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: Pre-test: already balance.\n", "freq_tuning.c", 1768, "freq_tuning_single_pre_test");
      }

      fclose(pFile);
    }
  }

  else if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: Pre-test: unbalance happened.\n",
        "freq_tuning.c",
        1772,
        "freq_tuning_single_pre_test");
    }

    fclose(pFile_0);
  }

  return is_pass;
}
