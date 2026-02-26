int __cdecl log_generate_symbol_link(const _log_ctx *ctx, const char *prefix, const char *path)
{
  char cmd[4096]; // [sp+24h] [bp-1010h] BYREF
  FILE *pFile; // [sp+1024h] [bp-10h]
  FILE *pFile_0; // [sp+1028h] [bp-Ch]
  int ret; // [sp+102Ch] [bp-8h]

  ret = snprintf(
          cmd,
          4096u,
          "exec 2>&1; gen_symbol_link () { selflog=/tmp/log_symbol_link.log; log_tgt_dir=/$1; path=$2; ts=$3; prefix=\"$4"
          "\"_; new_path=$5; old_file=$log_tgt_dir/$path/$prefix$ts.tar; new_file=$log_tgt_dir/$new_path/LINK_$prefix$ts."
          "tar; echo \"old:$old_file symbol link:$new_file\">$selflog;if [ ! -d $log_tgt_dir/$new_path ]; then mkdir -p $"
          "log_tgt_dir/$new_path; fi; if [ -f $old_file ]; then ln -sf $old_file $new_file;else echo \"old tarball not fo"
          "und\">>$selflog;fi; }; gen_symbol_link %s %s %s %s %s",
          ctx->tgt_dir,
          ctx->path,
          ctx->ts,
          prefix,
          path);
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
            167,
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
        fprintf(pFile, "%s:%d:%s: too large command LOG_SYMBOL_LINK\n", "log.c", 160, "_log_generate_symbol_link");
      }

      fclose(pFile);
    }

    return -1;
  }
}
