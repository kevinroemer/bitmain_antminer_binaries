int start_temp_thread()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[256]; // [sp+34h] [bp+34h] BYREF
  int ret; // [sp+134h] [bp+134h]

  g_rt.read_temp = 1;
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
