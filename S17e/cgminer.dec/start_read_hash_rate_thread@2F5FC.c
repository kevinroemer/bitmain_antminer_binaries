int start_read_hash_rate_thread()
{
  FILE *pFile; // [sp+Ch] [bp-8h]

  read_hash_rate = (thr_info *)calloc(1u, 64u);
  if ( thr_info_create(read_hash_rate, nullptr, (void *(*)(void *))get_hash_rate, read_hash_rate) )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: create thread for get hashrate from asic failed\n",
          "driver-btm-soc.c",
          7149,
          "start_read_hash_rate_thread");
      }

      fclose(pFile);
    }

    return -6;
  }
  else
  {
    pthread_detach(read_hash_rate->pth);
    return 0;
  }
}
