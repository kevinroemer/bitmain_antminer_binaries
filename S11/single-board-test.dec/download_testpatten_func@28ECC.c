int download_testpatten_func()
{
  char v1[256]; // [sp+14h] [bp+Ch] BYREF
  char v2[256]; // [sp+114h] [bp+10Ch] BYREF
  char v3[256]; // [sp+214h] [bp+20Ch] BYREF
  char v4[256]; // [sp+314h] [bp+30Ch] BYREF
  char s[1024]; // [sp+414h] [bp+40Ch] BYREF
  FILE *stream; // [sp+814h] [bp+80Ch]
  int v7; // [sp+818h] [bp+810h]
  int i; // [sp+81Ch] [bp+814h]

  v7 = 0;
  sprintf(s, "/bin/mkdir %s -p", "/etc/config/32xPatten");
  system(s);
  for ( i = 0; i <= 63; ++i )
  {
    sprintf(s, "/bin/rm %s/md5.txt -f", "/etc/config/32xPatten");
    system(s);
    sprintf(
      s,
      "/usr/bin/md5sum %s/minertest64_%02d.bin > %s/md5.txt",
      "/etc/config/32xPatten",
      i + 1,
      "/etc/config/32xPatten");
    system(s);
    sprintf(v2, "%s/md5.txt", "/etc/config/32xPatten");
    sprintf(v1, "%s/minertest64_%02d.txt", "/etc/config/32xPatten", i + 1);
    if ( !isMD5fileSame(v2, v1) )
    {
      v7 = 0;
      do
      {
        sprintf(s, "/bin/rm %s/minertest64_%02d.bin -f", "/etc/config/32xPatten", i + 1);
        system(s);
        sprintf(s, "/bin/rm %s/minertest64_%02d.txt -f", "/etc/config/32xPatten", i + 1);
        system(s);
        sprintf(v4, "%s%02d.bin", "http://192.168.60.30/download/minertest/minertest64_", i + 1);
        sprintf(v3, "%s/minertest64_%02d.bin", "/etc/config/32xPatten", i + 1);
        http_download(v4, v3);
        sprintf(v4, "%s%02d.txt", "http://192.168.60.30/download/minertest/minertest64_", i + 1);
        sprintf(v3, "%s/minertest64_%02d.txt", "/etc/config/32xPatten", i + 1);
        http_download(v4, v3);
        sprintf(s, "/bin/rm %s/md5.txt -f", "/etc/config/32xPatten");
        system(s);
        sprintf(
          s,
          "/usr/bin/md5sum %s/minertest64_%02d.bin > %s/md5.txt",
          "/etc/config/32xPatten",
          i + 1,
          "/etc/config/32xPatten");
        system(s);
        sprintf(v2, "%s/md5.txt", "/etc/config/32xPatten");
        sprintf(v1, "%s/minertest64_%02d.txt", "/etc/config/32xPatten", i + 1);
        if ( isMD5fileSame(v2, v1) )
        {
          v7 = 0;
        }
        else
        {
          v7 = 23;
          sleep(10u);
        }
      }
      while ( v7 > 0 );
    }
  }

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: 32xPatten download and ready!\n", "main.c", 3149);
    }

    fclose(stream);
  }

  is32xPattenReady = 1;
  return 0;
}
