int freq_tuning_prepare_works()
{
  int work_for_one_core; // r0
  FILE *fp; // [sp+14h] [bp-20h] BYREF
  FILE *pFile; // [sp+18h] [bp-1Ch]
  FILE *pFile_0; // [sp+1Ch] [bp-18h]
  int ret; // [sp+20h] [bp-14h]
  int core; // [sp+24h] [bp-10h]
  int asic; // [sp+28h] [bp-Ch]
  int work_count_for_asic; // [sp+2Ch] [bp-8h]

  ret = 0;
  fp = fopen(g_BHB91602_proj.test_pattern, "r");
  if ( fp )
  {
    for ( asic = 0; asic <= 47; ++asic )
    {
      work_count_for_asic = 0;
      for ( core = 0; core < 672; ++core )
      {
        work_for_one_core = freq_tuning_get_work_for_one_core(&fp, asic, core, 1);
        work_count_for_asic += work_for_one_core;
      }

      if ( work_count_for_asic < 672 )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(
              pFile_0,
              "%s:%d:%s: No enough work for freq tuning. ASIC %d, work %d, required work %d\n",
              "freq_tuning.c",
              627,
              "freq_tuning_prepare_works",
              asic,
              work_count_for_asic,
              672);
          }

          fclose(pFile_0);
        }

        ret = -1;
        break;
      }
    }

    fclose(fp);
    return ret;
  }
  else
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: Fail to open test pattern file %s.\n",
          "freq_tuning.c",
          611,
          "freq_tuning_prepare_works",
          g_BHB91602_proj.test_pattern);
      }

      fclose(pFile);
    }

    return -1;
  }
}
