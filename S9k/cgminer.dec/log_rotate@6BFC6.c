int __cdecl log_rotate(const _log_ctx *ctx)
{
  char cmd[4096]; // [sp+20h] [bp+8h] BYREF
  FILE *pFile; // [sp+1020h] [bp+1008h]
  FILE *pFile_1; // [sp+1024h] [bp+100Ch]
  FILE *pFile_2; // [sp+1028h] [bp+1010h]
  FILE *pFile_0; // [sp+102Ch] [bp+1014h]
  int ret; // [sp+1030h] [bp+1018h]
  int debug; // [sp+1034h] [bp+101Ch]

  debug = 0;
  ret = snprintf(cmd, 4096u, "/usr/bin/checksize.sh %d %s", 0, ctx->tgt_dir);
  if ( (unsigned int)ret < 4096 )
  {
    ret = my_system(cmd);
    if ( ret )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "%s:%d:%s: my_system returned failed %d on LOGCHECKSIZE\n", "log.c", 126, "log_rotate", ret);
        }

        fclose(pFile_0);
      }
    }

    ret = snprintf(
            cmd,
            4096u,
            "/usr/bin/rotate.sh %d %d %s %s %s %s %s",
            debug,
            ctx->need_clear,
            ctx->tgt_dir,
            ctx->src_dir,
            ctx->path,
            ctx->ts,
            ctx->prefix);
    if ( (unsigned int)ret < 4096 )
    {
      ret = my_system(cmd);
      if ( ret )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_2 = fopen(log_file, "a+");
          if ( pFile_2 )
          {
            fprintf(pFile_2, "%s:%d:%s: my_system returned failed %d on LOGROTATE\n", "log.c", 138, "log_rotate", ret);
          }

          fclose(pFile_2);
        }
      }

      return ret;
    }
    else
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fprintf(pFile_1, "%s:%d:%s: too large command LOGROTATE\n", "log.c", 132, "log_rotate");
        }

        fclose(pFile_1);
      }

      return -1;
    }
  }
  else
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: too large command LOGCHECKSIZE\n", "log.c", 120, "log_rotate");
      }

      fclose(pFile);
    }

    return -1;
  }
}
