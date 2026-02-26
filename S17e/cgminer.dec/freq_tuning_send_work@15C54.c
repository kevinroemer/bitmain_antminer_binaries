void __cdecl freq_tuning_send_work(freq_tuning_info *freq_info)
{
  send_work_parameter param[16]; // [sp+10h] [bp-F4h] BYREF
  pthread_t thread_id[16]; // [sp+90h] [bp-74h] BYREF
  timeval diff; // [sp+D0h] [bp-34h]
  timeval end; // [sp+D8h] [bp-2Ch] BYREF
  timeval start; // [sp+E0h] [bp-24h] BYREF
  FILE *pFile_0; // [sp+E8h] [bp-1Ch]
  FILE *pFile; // [sp+ECh] [bp-18h]
  int chain_count; // [sp+F0h] [bp-14h]
  int done_count; // [sp+F4h] [bp-10h]
  int waiting; // [sp+F8h] [bp-Ch]
  int chain; // [sp+FCh] [bp-8h]

  waiting = 1;
  done_count = 0;
  chain_count = 0;
  cgtime(&start);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: Frequency tuning: send work start.\n", "freq_tuning.c", 996, "freq_tuning_send_work");
    }

    fclose(pFile);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    thread_id[chain] = 0;
    if ( dev->chain_exist[chain] )
    {
      if ( !freq_info->test_done[chain] && !freq_info->fake_done[chain] )
      {
        ++chain_count;
        param[chain].chain = chain;
        param[chain].done = 0;
        pthread_create(&thread_id[chain], nullptr, (void *(*)(void *))freq_tuning_send_work_one_chain, &param[chain]);
        pthread_detach(thread_id[chain]);
      }
    }
  }

  while ( waiting )
  {
    for ( chain = 0; chain <= 15; ++chain )
    {
      if ( thread_id[chain] )
      {
        if ( param[chain].done )
        {
          ++done_count;
          thread_id[chain] = 0;
        }
      }
    }

    if ( done_count == chain_count )
    {
      waiting = 0;
    }
    else
    {
      sleep(1u);
    }
  }

  cgtime(&end);
  diff.tv_sec = end.tv_sec - start.tv_sec;
  diff.tv_usec = end.tv_usec - start.tv_usec;
  if ( end.tv_usec - start.tv_usec < 0 )
  {
    --diff.tv_sec;
    diff.tv_usec += 1000000;
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: Frequency tuning: send work done, time cost %lds\n",
        "freq_tuning.c",
        1046,
        "freq_tuning_send_work",
        diff.tv_sec);
    }

    fclose(pFile_0);
  }
}
