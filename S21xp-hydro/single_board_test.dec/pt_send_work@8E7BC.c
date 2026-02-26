int32_t __cdecl pt_send_work(uint32_t chain, void *args)
{
  char tmp42[256]; // [sp+8h] [bp+8h] BYREF
  pattern_runtime_ctx *ctx; // [sp+108h] [bp+108h]
  int ret; // [sp+10Ch] [bp+10Ch]

  ret = 0;
  ctx = (pattern_runtime_ctx *)args;
  (*((void (**)(void))args + 87366))();
  ret = pthread_create(&g_send_handle, nullptr, (void *(*)(void *))send_work_routine, args);
  if ( ret )
  {
    strcpy(tmp42, "create send work thread failed\n");
    puts(tmp42);
    return -1;
  }
  else
  {
    pthread_join(g_send_handle, nullptr);
    usleep(100000u);
    return 0;
  }
}
