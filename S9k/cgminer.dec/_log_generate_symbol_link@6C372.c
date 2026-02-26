int __cdecl log_generate_symbol_link(const _log_ctx *ctx, const char *prefix, const char *path)
{
  char cmd[4096]; // [sp+24h] [bp+14h] BYREF
  FILE *pFile; // [sp+1024h] [bp+1014h]
  FILE *pFile_0; // [sp+1028h] [bp+1018h]
  int ret; // [sp+102Ch] [bp+101Ch]

  ret = snprintf(cmd, 4096u, "/usr/bin/symbollink.sh %s %s %s %s %s", ctx->tgt_dir, ctx->path, ctx->ts, prefix, path);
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
          fprintf(
            pFile_0,
            "%s:%d:%s: my_system returned failed %d on LOG_SYMBOL_LINK\n",
            "log.c",
            159,
            "_log_generate_symbol_link",
            ret);
        }

        fclose(pFile_0);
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
        fprintf(pFile, "%s:%d:%s: too large command LOG_SYMBOL_LINK\n", "log.c", 152, "_log_generate_symbol_link");
      }

      fclose(pFile);
    }

    return -1;
  }
}
