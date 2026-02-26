int __cdecl log_update_name(const _log_ctx *ctx, const char *prefix, const char *path, const char *ts)
{
  char cmd[4096]; // [sp+28h] [bp-1014h] BYREF
  FILE *pFile; // [sp+1028h] [bp-14h]
  FILE *pFile_1; // [sp+102Ch] [bp-10h]
  FILE *pFile_0; // [sp+1030h] [bp-Ch]
  int ret; // [sp+1034h] [bp-8h]

  ret = snprintf(
          cmd,
          4096u,
          "exec 2>&1; update_name () { log_tgt_dir=/$1; path=$2; ts=$3; prefix=\"$4\"_; new_path=$5; new_ts=$6; old_file="
          "$log_tgt_dir/$path/$prefix$ts.tar; new_file=$log_tgt_dir/$new_path/$prefix$new_ts.tar; echo \"old:$old_file ne"
          "w:$new_file\">/tmp/log_updatename.log;if [ ! -d $log_tgt_dir/$new_path ]; then mkdir -p $log_tgt_dir/$new_path"
          "; fi; if [ -f $old_file ]; then mv $old_file $new_file;fi; if [ \"`ls -A $log_tgt_dir/$path/ | wc -w`\" == \"0"
          "\" ];then rm -rf $log_tgt_dir/$path;fi; }; update_name %s %s %s %s %s %s",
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
        fprintf(pFile_0, "%s:%d:%s: _log_update_name\n", "log.c", 109, "_log_update_name");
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
            113,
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
        fprintf(pFile, "%s:%d:%s: too large command LOGUPDATENAME\n", "log.c", 106, "_log_update_name");
      }

      fclose(pFile);
    }

    return -1;
  }
}
