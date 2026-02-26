void __cdecl get_freq_result(int default_freq)
{
  FILE *pFile; // [sp+14h] [bp+Ch]

  check_chain();
  if ( !read_freq_result() )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: scan freq result error, set default freq %dM\n",
          "driver-btm-soc.c",
          5919,
          "get_freq_result",
          default_freq);
      }

      fclose(pFile);
    }

    set_freq_default(default_freq);
  }
}
