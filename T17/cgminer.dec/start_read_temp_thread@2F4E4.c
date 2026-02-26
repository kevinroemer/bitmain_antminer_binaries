int start_read_temp_thread()
{
  FILE *pFile; // [sp+Ch] [bp-8h]

  read_temp_id = (thr_info *)calloc(1u, 64u);
  if ( thr_info_create(read_temp_id, nullptr, (void *(*)(void *))read_temp_func, read_temp_id) )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: create thread for read temp\n", "driver-btm-soc.c", 7135, "start_read_temp_thread");
      }

      fclose(pFile);
    }

    return -7;
  }
  else
  {
    pthread_detach(read_temp_id->pth);
    return 0;
  }
}
