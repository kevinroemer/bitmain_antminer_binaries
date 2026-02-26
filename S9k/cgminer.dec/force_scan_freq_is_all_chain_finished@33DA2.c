void force_scan_freq_is_all_chain_finished()
{
  FILE *pFile; // [sp+8h] [bp+0h]
  int i; // [sp+Ch] [bp+4h]

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] )
    {
      scanfreq_info.test_done[i] = 1;
    }
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s:  force scan freq finished!\n",
        "freq_scan.c",
        2016,
        "force_scan_freq_is_all_chain_finished");
    }

    fclose(pFile);
  }
}
