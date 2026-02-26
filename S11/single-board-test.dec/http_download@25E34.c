int __fastcall http_download(const char *a1, const char *a2)
{
  char *v2; // r0
  char v6; // [sp+14h] [bp+Ch] BYREF
  char dest[1024]; // [sp+1Ch] [bp+14h] BYREF
  FILE *stream; // [sp+41Ch] [bp+414h]
  void *v9; // [sp+420h] [bp+418h]
  FILE *s; // [sp+424h] [bp+41Ch]
  int url; // [sp+428h] [bp+420h]
  int v12; // [sp+42Ch] [bp+424h]
  int v13; // [sp+430h] [bp+428h]
  int v14; // [sp+434h] [bp+42Ch]
  int v15; // [sp+438h] [bp+430h]
  void **v16; // [sp+43Ch] [bp+434h]

  v16 = (void **)&v6;
  v15 = 0;
  v2 = strcpy(dest, a1);
  v14 = curl_easy_init(v2);
  if ( !v14 )
  {
    return -1;
  }

  v15 = curl_slist_append(v15, "Accept: application/zip");
  v15 = curl_slist_append(v15, "Content-Type: application/zip");
  v13 = 10036;
  curl_easy_setopt(v14, 10036, "GET");
  v12 = 10023;
  curl_easy_setopt(v14, 10023, v15);
  url = curl_fetch_url(v14, (int)dest, v16, 0, 0);
  curl_easy_cleanup(v14);
  curl_slist_free_all(v15);
  if ( url || !v16[1] )
  {
    return -1;
  }

  if ( !*v16 )
  {
    return -1;
  }

  s = fopen(a2, "wb");
  if ( !s )
  {
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: Fatal Error: can not open %s \n", "http.c", 304, a2);
      }

      fclose(stream);
    }

    while ( 1 )
    {
      sleep(1u);
    }
  }

  fwrite(*v16, 1u, (size_t)v16[1], s);
  fclose(s);
  v9 = v16[1];
  free(*v16);
  return (int)v9;
}
