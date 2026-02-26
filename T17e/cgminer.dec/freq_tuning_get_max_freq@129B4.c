bool __cdecl freq_tuning_get_max_freq(int *p_max_freq)
{
  FILE *pFile; // [sp+10h] [bp-1Ch]
  FILE *pFile_0; // [sp+14h] [bp-18h]
  int sub_proj_index; // [sp+20h] [bp-Ch]
  uint32_t max_freq_tmp; // [sp+24h] [bp-8h]

  max_freq_tmp = (unsigned int)init_freq;
  freq_tuning_get_proj_type();
  if ( g_BHB91602_proj.proj_type == 3 )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: Fail to get freq tuning max freq!\n",
          "freq_tuning.c",
          283,
          "freq_tuning_get_max_freq");
      }

      fclose(pFile);
    }

    return 0;
  }
  else
  {
    for ( sub_proj_index = 0; sub_proj_index < g_BHB91602_proj.sub_proj_count; ++sub_proj_index )
    {
      if ( !opt_bitmain_economic_mode == g_BHB91602_proj.conf_list[sub_proj_index].proj_sub_type )
      {
        max_freq_tmp = g_BHB91602_proj.conf_list[sub_proj_index].base_freq
                     + 7 * g_BHB91602_proj.conf_list[sub_proj_index].freq_step;
        break;
      }
    }

    if ( p_max_freq )
    {
      *p_max_freq = max_freq_tmp;
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: Max freq of tuning is %d\n",
            "freq_tuning.c",
            309,
            "freq_tuning_get_max_freq",
            max_freq_tmp);
        }

        fclose(pFile_0);
      }
    }

    return 1;
  }
}
