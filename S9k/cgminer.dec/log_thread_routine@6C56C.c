void *__cdecl __noreturn log_thread_routine(void *arg)
{
  int updated; // r0
  size_t v2; // r0
  char ts[20]; // [sp+Ch] [bp+Ch] BYREF
  char path[32]; // [sp+20h] [bp+20h] BYREF
  time_t tloc; // [sp+40h] [bp+40h] BYREF
  FILE *pFile; // [sp+44h] [bp+44h]
  int ret; // [sp+48h] [bp+48h]
  tm *tm_info; // [sp+4Ch] [bp+4Ch]
  _log_ctx *ctx; // [sp+50h] [bp+50h]
  uint32_t counter; // [sp+54h] [bp+54h]

  ctx = (_log_ctx *)arg;
  counter = 0;
  if ( !arg )
  {
    print_crt_time_to_file(log_file, 1u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "Assert fail!! %s:%d: input arg wrong\n", "log.c", 178);
    }

    fclose(pFile);
    _assert_fail("0", "log.c", 178u, "log_thread_routine");
  }

  ctx->need_clear = 0;
  ctx->prefix = "cglog_sync";
  while ( 1 )
  {
    if ( !(++counter % 30) )
    {
      time(&tloc);
      tm_info = localtime(&tloc);
      strftime(path, 15u, "%Y-%m/%d", tm_info);
      strftime(ts, 10u, "%H-%M-%S", tm_info);
      if ( !strncmp(ctx->path, "1970", 4u) && tloc > 31536000 )
      {
        ret = log_update_name(ctx, "cglog_init", path, ts);
        updated = log_update_name(ctx, "cglog_sync", path, ts);
        ret |= updated;
        if ( !ret )
        {
          strncpy(ctx->path, path, 30u);
          strncpy(ctx->ts, ts, 20u);
          strcpy(ctx->last_path, ctx->path);
        }
      }

      if ( ctx->last_path[0] )
      {
        v2 = strlen(path);
        if ( strncmp(ctx->last_path, path, v2) )
        {
          ret = log_generate_symbol_link(ctx, "cglog_sync", path);
          if ( !ret )
          {
            strncpy(ctx->last_path, path, 30u);
          }
        }
      }
      else
      {
        strcpy(ctx->last_path, ctx->path);
      }

      log_rotate(ctx);
    }

    sleep(1u);
  }
}
