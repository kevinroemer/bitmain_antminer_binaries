int __cdecl my_system(const char *cmd)
{
  int *v2; // r0
  char *v3; // r0
  char buf[1024]; // [sp+10h] [bp+8h] BYREF
  FILE *pFile; // [sp+410h] [bp+408h]
  FILE *pFile_0; // [sp+414h] [bp+40Ch]
  FILE *pFile_1; // [sp+418h] [bp+410h]
  FILE *pFile_2; // [sp+41Ch] [bp+414h]
  int res; // [sp+420h] [bp+418h]
  FILE *fp; // [sp+424h] [bp+41Ch]

  if ( cmd )
  {
    fp = popen(cmd, "r");
    if ( fp )
    {
      while ( fgets(buf, 1024, fp) )
      {
        ;
      }

      res = pclose(fp);
      if ( res == -1 )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_1 = fopen(log_file, "a+");
          if ( pFile_1 )
          {
            fprintf(pFile_1, "%s:%d:%s: close popen file pointer fp error!\n", "log.c", 75, "my_system");
          }

          fclose(pFile_1);
        }

        return res;
      }

      else if ( res )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_2 = fopen(log_file, "a+");
          if ( pFile_2 )
          {
            fprintf(pFile_2, "%s:%d:%s: pclose res is :%d\n", "log.c", 84, "my_system", (res & 0x7F) == 0);
          }

          fclose(pFile_2);
        }

        return BYTE1(res);
      }
      else
      {
        return 0;
      }
    }
    else
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          v2 = _errno_location();
          v3 = strerror(*v2);
          fprintf(pFile_0, "%s:%d:%s: popen error: %s/n", "log.c", 64, "my_system", v3);
        }

        fclose(pFile_0);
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
        fprintf(pFile, "%s:%d:%s: cmd is NULL!\n", "log.c", 59, "my_system");
      }

      fclose(pFile);
    }

    return -1;
  }
}
