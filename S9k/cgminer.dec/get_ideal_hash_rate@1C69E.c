void get_ideal_hash_rate()
{
  FILE *pFile; // [sp+Ch] [bp+4h]

  g_total_fixed_hashrate = get_fixed_total_hash_rate();
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: get ideal hash rate %d\n",
        "driver-btm-soc.c",
        1210,
        "get_ideal_hash_rate",
        g_total_fixed_hashrate);
    }

    fclose(pFile);
  }
}
