void show_sn()
{
  int v0; // r3
  char buf[100]; // [sp+8h] [bp-7Ch] BYREF
  FILE *pFile; // [sp+6Ch] [bp-18h]
  FILE *pFile_0; // [sp+70h] [bp-14h]
  FILE *pFile_1; // [sp+74h] [bp-10h]
  int len; // [sp+78h] [bp-Ch]
  FILE *fp; // [sp+7Ch] [bp-8h]

  fp = fopen("/nvdata/sn", "r");
  if ( fp )
  {
    fseek(fp, 0, 2);
    len = ftell(fp);
    fseek(fp, 0, 0);
    v0 = len;
    if ( len >= 100 )
    {
      v0 = 100;
    }

    len = v0;
    if ( fread(buf, v0, 1u, fp) )
    {
      if ( buf[len - 1] == 10 )
      {
        buf[len - 1] = 0;
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "%s:%d:%s: %s\n", "driver-btm-soc.c", 7252, "_show_sn", buf);
        }

        fclose(pFile_0);
      }
    }

    else if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "%s:%d:%s: read /nvdata/sn wrong\n", "driver-btm-soc.c", 7256, "_show_sn");
      }

      fclose(pFile_1);
    }

    fclose(fp);
  }

  else if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: no SN got, please write SN to /nvdata/sn\n", "driver-btm-soc.c", 7237, "_show_sn");
    }

    fclose(pFile);
  }
}
