int __cdecl log_update_name(const _log_ctx *ctx, const char *prefix, const char *path, const char *ts)
{
  char cmd[4096]; // [sp+28h] [bp+10h] BYREF
  FILE *pFile; // [sp+1028h] [bp+1010h]
  FILE *pFile_1; // [sp+102Ch] [bp+1014h]
  FILE *pFile_0; // [sp+1030h] [bp+1018h]
  int ret; // [sp+1034h] [bp+101Ch]

  ret = snprintf(
          cmd,
          4096u,
          "/usr/bin/updatename.sh %s %s %s %s %s %s",
          ctx->tgt_dir,
          ctx->path,
          ctx->ts,
          prefix,
          path,
          ts);
  if ( (unsigned int)ret < 4096 )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "%s:%d:%s: _log_update_name\n", "log.c", 101, "_log_update_name");
      }

      fclose(pFile_0);
    }

    ret = my_system(cmd);
    if ( ret )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fprintf(
            pFile_1,
            "%s:%d:%s: my_system returned failed %d on LOGUPDATENAME\n",
            "log.c",
            105,
            "_log_update_name",
            ret);
        }

        fclose(pFile_1);
      }
    }

    return ret;
  }
  else
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: too large command LOGUPDATENAME\n", "log.c", 98, "_log_update_name");
      }

      fclose(pFile);
    }

    return -1;
  }
}
