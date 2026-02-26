int start_temp_thread()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[256]; // [sp+30h] [bp+30h] BYREF
  int ret; // [sp+130h] [bp+130h]
  int i; // [sp+134h] [bp+134h]

  ret = 0;
  g_rt.read_temp = 1;
  for ( i = 0; i <= 3; ++i )
  {
    if ( pf_check_specific_chain(i) )
    {
      pca_switch_disable(i, 112u);
    }
  }

  ret = pthread_create(&g_temp_handle, nullptr, (void *(*)(void *))pt_read_temp, &g_rt);
  if ( ret )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : create read temp thread failed\n", "start_temp_thread");
    strcpy(tmp1, "create read temp thread failed");
    log_to_file(tmp1, time_stamp);
    return ret;
  }
  else
  {
    while ( !g_rt.tempval[0] )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : can not read senor temp\n", "start_temp_thread");
      strcpy(tmp1, "can not read senor temp");
      log_to_file(tmp1, time_stamp);
      sleep(1u);
    }

    return 0;
  }
}
