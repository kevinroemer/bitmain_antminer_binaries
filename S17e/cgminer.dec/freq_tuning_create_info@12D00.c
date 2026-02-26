freq_tuning_info *freq_tuning_create_info()
{
  FILE *pFile; // [sp+8h] [bp-Ch]
  freq_tuning_info *freq_info; // [sp+Ch] [bp-8h]

  freq_info = (freq_tuning_info *)cgmalloc(82188u, "freq_tuning.c", "freq_tuning_create_info", 393);
  if ( freq_info )
  {
    freq_tuning_init_freq_info(freq_info);
    return freq_info;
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
          "%s:%d:%s: Fail to alloc memory for freq info.\n",
          "freq_tuning.c",
          397,
          "freq_tuning_create_info");
      }

      fclose(pFile);
    }

    return nullptr;
  }
}
