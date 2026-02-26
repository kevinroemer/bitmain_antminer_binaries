int start_check_system_work_thread()
{
  FILE *pFile; // [sp+Ch] [bp-8h]

  check_system_work_id = (thr_info *)calloc(1u, 64u);
  if ( thr_info_create(check_system_work_id, nullptr, (void *(*)(void *))check_system_work, check_system_work_id) )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: create thread for check system\n",
          "driver-btm-soc.c",
          7163,
          "start_check_system_work_thread");
      }

      fclose(pFile);
    }

    return -6;
  }
  else
  {
    pthread_detach(check_system_work_id->pth);
    return 0;
  }
}
