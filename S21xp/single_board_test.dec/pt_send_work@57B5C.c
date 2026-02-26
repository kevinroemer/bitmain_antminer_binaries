int32_t __cdecl pt_send_work(uint32_t chain, void *args)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF
  pattern_runtime_ctx *ctx; // [sp+138h] [bp+138h]
  int ret; // [sp+13Ch] [bp+13Ch]

  ret = 0;
  ctx = (pattern_runtime_ctx *)args;
  (*((void (**)(void))args + 135592))();
  ret = pthread_create(&g_send_handle, nullptr, (void *(*)(void *))send_work_routine, args);
  if ( ret )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : create send work thread failed\n", "pt_send_work");
    strcpy(tmp1, "create send work thread failed");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
  else
  {
    pthread_join(g_send_handle, nullptr);
    usleep(200000u);
    return 0;
  }
}
