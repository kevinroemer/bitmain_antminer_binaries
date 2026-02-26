int __fastcall run_cmd(const char *a1)
{
  char s[256]; // [sp+10h] [bp+8h] BYREF
  FILE *stream; // [sp+110h] [bp+108h]
  FILE *v5; // [sp+114h] [bp+10Ch]

  memset(s, 0, sizeof(s));
  v5 = popen(a1, "r");
  if ( v5 )
  {
    while ( fgets(s, 256, v5) )
    {
      if ( (unsigned int)log_level > 3 )
      {
        stream = fopen(log_file, "a+");
        if ( stream )
        {
          fprintf(stream, "%s:%d: ret=%s\n", "main.c", 3034, s);
        }

        fclose(stream);
      }

      memset(s, 0, sizeof(s));
      usleep(1000u);
    }

    pclose(v5);
  }

  return 0;
}
