int __cdecl my_system(const char *cmd)
{
  int *v2; // r0
  char *v3; // r0
  char buf[1024]; // [sp+14h] [bp-420h] BYREF
  FILE *pFile; // [sp+414h] [bp-20h]
  FILE *pFile_0; // [sp+418h] [bp-1Ch]
  FILE *pFile_1; // [sp+41Ch] [bp-18h]
  FILE *pFile_2; // [sp+420h] [bp-14h]
  FILE *pFile_3; // [sp+424h] [bp-10h]
  int res; // [sp+428h] [bp-Ch]
  FILE *fp; // [sp+42Ch] [bp-8h]

  if ( cmd )
  {
    fp = popen(cmd, "r");
    if ( fp )
    {
      while ( fgets(buf, 1024, fp) )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_1 = fopen(log_file, "a+");
          if ( pFile_1 )
          {
            fprintf(pFile_1, "%s:%d:%s: %s", "log.c", 79, "my_system", buf);
          }

          fclose(pFile_1);
        }
      }

      res = pclose(fp);
      if ( res == -1 )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_2 = fopen(log_file, "a+");
          if ( pFile_2 )
          {
            fprintf(pFile_2, "%s:%d:%s: close popen file pointer fp error!\n", "log.c", 83, "my_system");
          }

          fclose(pFile_2);
        }

        return res;
      }

      else if ( res )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_3 = fopen(log_file, "a+");
          if ( pFile_3 )
          {
            fprintf(pFile_3, "%s:%d:%s: pclose res is :%d\n", "log.c", 92, "my_system", (res & 0x7F) == 0);
          }

          fclose(pFile_3);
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
          fprintf(pFile_0, "%s:%d:%s: popen error: %s/n", "log.c", 72, "my_system", v3);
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
        fprintf(pFile, "%s:%d:%s: cmd is NULL!\n", "log.c", 67, "my_system");
      }

      fclose(pFile);
    }

    return -1;
  }
}
