int start_recv_thread()
{
  char tmp42[256]; // [sp+4h] [bp+4h] BYREF
  int ret; // [sp+104h] [bp+104h]

  g_rt.recv_nonce = 1;
  cancle_pause_recv_nonce();
  ret = pthread_create(&g_recv_handle, nullptr, (void *(*)(void *))recv_routine, &g_rt);
  if ( !ret )
  {
    return 0;
  }

  strcpy(tmp42, "create recv thread failed");
  puts(tmp42);
  return ret;
}
