void init_freq_mode()
{
  FILE *pFile; // [sp+Ch] [bp-8h]

  freq_mode = 2;
  opt_fixed_freq = 1;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: This is fix-freq version\n", "driver-btm-soc.c", 6900, "init_freq_mode");
    }

    fclose(pFile);
  }
}
