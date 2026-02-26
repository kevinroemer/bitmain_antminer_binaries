int __fastcall check_bmminer(const char *a1)
{
  char haystack[1024]; // [sp+14h] [bp+Ch] BYREF
  char s[128]; // [sp+414h] [bp+40Ch] BYREF
  FILE *v6; // [sp+494h] [bp+48Ch]
  FILE *stream; // [sp+498h] [bp+490h]
  unsigned __int8 v8; // [sp+49Fh] [bp+497h]

  v8 = 0;
  memset(s, 0, sizeof(s));
  if ( is7007_Board() )
  {
    sprintf(s, "ps |grep %s", a1);
  }
  else
  {
    sprintf(s, "ps -ef|grep %s", a1);
  }

  stream = popen(s, "r");
  if ( !stream )
  {
    return v8;
  }

  memset(haystack, 0, sizeof(haystack));
  while ( fgets(haystack, 1024, stream) )
  {
    if ( strstr(haystack, "/usr/bin/bmminer") )
    {
      v8 = 1;
    }
  }

  if ( v8 != 1 && (unsigned int)log_level > 3 )
  {
    v6 = fopen(log_file, "a+");
    if ( v6 )
    {
      fprintf(v6, "%s:%d: bmminer not found=%s\n", "main.c", 13934, haystack);
    }

    fclose(v6);
  }

  pclose(stream);
  return v8;
}
