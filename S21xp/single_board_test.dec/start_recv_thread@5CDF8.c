int start_recv_thread()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[256]; // [sp+34h] [bp+34h] BYREF
  int ret; // [sp+134h] [bp+134h]

  g_rt.recv_nonce = 1;
  cancle_pause_recv_nonce();
  ret = pthread_create(&g_recv_handle, nullptr, (void *(*)(void *))recv_routine, &g_rt);
  if ( !ret )
  {
    return 0;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : create recv thread failed\n", "start_recv_thread");
  strcpy(tmp1, "create recv thread failed");
  log_to_file(tmp1, time_stamp);
  return ret;
}
