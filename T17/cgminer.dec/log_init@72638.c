void log_init()
{
  pthread_t log_thread; // [sp+4h] [bp-18h] BYREF
  time_t timer; // [sp+8h] [bp-14h] BYREF
  FILE *pFile; // [sp+Ch] [bp-10h]
  tm *tm_info; // [sp+10h] [bp-Ch]
  _log_ctx *ctx; // [sp+14h] [bp-8h]

  ctx = &log_ctx;
  if ( log_ctx.path[0] != 48 )
  {
    time(&timer);
    tm_info = localtime(&timer);
    strftime(ctx->path, 15u, "%Y-%m/%d", tm_info);
    strftime(ctx->ts, 10u, "%H-%M-%S", tm_info);
    ctx->need_clear = 1;
    ctx->src_dir = "/var/log";
    ctx->tgt_dir = "nvdata";
    ctx->prefix = "cglog_init";
    log_rotate(ctx);
    if ( pthread_create(&log_thread, nullptr, (void *(*)(void *))log_thread_routine, ctx) )
    {
      print_crt_time_to_file(log_file, 1u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "Assert fail!! %s:%d: Failed to create log thread", "log.c", 295);
      }

      fclose(pFile);
      _assert_fail("0", "log.c", 295u, "log_init");
    }

    pthread_detach(log_thread);
  }
}
