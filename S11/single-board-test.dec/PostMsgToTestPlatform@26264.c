void __fastcall PostMsgToTestPlatform(const char *a1)
{
  char s[1024]; // [sp+10h] [bp+8h] BYREF
  void *ptr; // [sp+410h] [bp+408h] BYREF
  FILE *v4; // [sp+414h] [bp+40Ch]
  FILE *v5; // [sp+418h] [bp+410h]
  FILE *v6; // [sp+41Ch] [bp+414h]
  FILE *stream; // [sp+420h] [bp+418h]
  int i; // [sp+424h] [bp+41Ch]

  ptr = nullptr;
  for ( i = 0; i <= 2; ++i )
  {
    sprintf(s, "http://%s/mms/%s", testServerIP[i], a1);
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: post: %s\n", "http.c", 415, s);
      }

      fclose(stream);
    }

    if ( http_get(s, &ptr) > 0 )
    {
      if ( (unsigned int)log_level > 3 )
      {
        v6 = fopen(log_file, "a+");
        if ( v6 )
        {
          fprintf(v6, "%s:%d: post result: ", "http.c", 419);
        }

        fclose(v6);
      }

      if ( (unsigned int)log_level > 3 )
      {
        v5 = fopen(log_file, "a+");
        if ( v5 )
        {
          fprintf(v5, "%s:%d: %s", "http.c", 420, (const char *)ptr);
        }

        fclose(v5);
      }

      if ( (unsigned int)log_level > 3 )
      {
        v4 = fopen(log_file, "a+");
        if ( v4 )
        {
          fprintf(v4, "%s:%d: \n", "http.c", 421);
        }

        fclose(v4);
      }
    }

    if ( ptr )
    {
      free(ptr);
    }

    ptr = nullptr;
  }
}
