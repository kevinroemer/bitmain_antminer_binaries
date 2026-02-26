int scan_freq_prepare()
{
  FILE *pFile_0; // [sp+Ch] [bp+4h]
  FILE *pFile; // [sp+10h] [bp+8h]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: scan_freq_prepare\n", "freq_scan.c", 894, "scan_freq_prepare");
    }

    fclose(pFile);
  }

  scan_freq_init_info();
  if ( scanfreq_get_works() >= 0 )
  {
    pthread_create(&receive_id, nullptr, (void *(*)(void *))scanfreq_receive_nonce_register, nullptr);
    pthread_detach(receive_id);
    return 0;
  }
  else
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "%s:%d:%s: scanfreq get works failed\n", "freq_scan.c", 900, "scan_freq_prepare");
      }

      fclose(pFile_0);
    }

    return -1;
  }
}
