void __cdecl freq_tuning_pre_test(freq_tuning_info *freq_info)
{
  int v1; // r0
  FILE *pFile_2; // [sp+18h] [bp-1Ch]
  FILE *pFile_1; // [sp+1Ch] [bp-18h]
  FILE *pFile_0; // [sp+20h] [bp-14h]
  FILE *pFile; // [sp+24h] [bp-10h]
  int i; // [sp+2Ch] [bp-8h]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: Pre-test: start.\n", "freq_tuning.c", 1806, "freq_tuning_pre_test");
    }

    fclose(pFile);
  }

  for ( i = 0; i < 3; ++i )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "%s:%d:%s: Pre-test: times %d\n", "freq_tuning.c", 1810, "freq_tuning_pre_test", i);
      }

      fclose(pFile_0);
    }

    v1 = freq_tuning_single_pre_test(freq_info);
    if ( v1 )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fprintf(
            pFile_1,
            "%s:%d:%s: Pre-test: set to init freq %fM.\n",
            "freq_tuning.c",
            1813,
            "freq_tuning_pre_test",
            init_freq);
        }

        v1 = fclose(pFile_1);
      }

      set_pll(*(float *)&v1);
      break;
    }

    freq_tuning_single_pre_test_prepare();
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_2 = fopen(log_file, "a+");
    if ( pFile_2 )
    {
      fprintf(pFile_2, "%s:%d:%s: Pre-test: done.\n", "freq_tuning.c", 1823, "freq_tuning_pre_test");
    }

    fclose(pFile_2);
  }
}
