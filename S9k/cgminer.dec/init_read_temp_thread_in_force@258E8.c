void init_read_temp_thread_in_force()
{
  FILE *pFile; // [sp+Ch] [bp+4h]

  read_temp_id_in_force = (thr_info *)calloc(1u, 64u);
  if ( thr_info_create(read_temp_id_in_force, nullptr, (void *(*)(void *))read_temp_func, read_temp_id_in_force) )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: create thread for read temp\n",
          "driver-btm-soc.c",
          5685,
          "init_read_temp_thread_in_force");
      }

      fclose(pFile);
    }
  }
  else
  {
    pthread_detach(read_temp_id_in_force->pth);
  }
}
