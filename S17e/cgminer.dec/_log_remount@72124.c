int __cdecl log_remount(const _log_ctx *ctx)
{
  char cmd[1024]; // [sp+10h] [bp-414h] BYREF
  FILE *pFile_0; // [sp+410h] [bp-14h]
  FILE *pFile_1; // [sp+414h] [bp-10h]
  int ret; // [sp+418h] [bp-Ch]
  FILE *pFile; // [sp+41Ch] [bp-8h]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: remount /nvdata\n", "log.c", 178, "_log_remount");
    }

    fclose(pFile);
  }

  ret = snprintf(
          cmd,
          1024u,
          "exec 2>&1; remount () { mnt_point=/$1; umount -lf $mnt_point && mount -t jffs2 /dev/mtdblock5 $mnt_point; }; remount %s",
          ctx->tgt_dir);
  if ( (unsigned int)ret < 1024 )
  {
    ret = my_system(cmd);
    if ( ret )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fprintf(pFile_1, "%s:%d:%s: my_system returned failed %d on LOG_REMOUNT\n", "log.c", 189, "_log_remount", ret);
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
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "%s:%d:%s: too large command LOG_REMOUNT\n", "log.c", 182, "_log_remount");
      }

      fclose(pFile_0);
    }

    return -1;
  }
}
