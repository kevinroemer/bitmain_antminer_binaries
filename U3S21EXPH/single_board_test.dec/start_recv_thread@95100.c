int start_recv_thread()
{
  char tmp42[256]; // [sp+4h] [bp+4h] BYREF
  int ret; // [sp+104h] [bp+104h]

  g_rt.recv_nonce = 1;
  cancle_pause_recv_nonce();
  ret = sub_4B2C8(&g_recv_handle, nullptr, (void *(*)(void *))recv_routine, &g_rt);
  if ( !ret )
  {
    return 0;
  }

  strcpy(tmp42, "create recv thread failed");
  sub_4B504(tmp42);
  return ret;
}
