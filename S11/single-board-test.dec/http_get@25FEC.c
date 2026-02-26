int __fastcall http_get(const char *a1, void **a2)
{
  char *v2; // r0
  const char *v4; // r0
  char v7; // [sp+10h] [bp+8h] BYREF
  char dest[1024]; // [sp+18h] [bp+10h] BYREF
  FILE *v9; // [sp+418h] [bp+410h]
  FILE *v10; // [sp+41Ch] [bp+414h]
  int url; // [sp+420h] [bp+418h]
  int v12; // [sp+424h] [bp+41Ch]
  int v13; // [sp+428h] [bp+420h]
  FILE *stream; // [sp+42Ch] [bp+424h]
  int v15; // [sp+430h] [bp+428h]
  int v16; // [sp+434h] [bp+42Ch]
  void **v17; // [sp+438h] [bp+430h]
  int v18; // [sp+43Ch] [bp+434h]

  v18 = -1;
  v17 = (void **)&v7;
  v16 = 0;
  v2 = strcpy(dest, a1);
  v15 = curl_easy_init(v2);
  if ( v15 )
  {
    v16 = curl_slist_append(v16, "Accept: application/json");
    v16 = curl_slist_append(v16, "Content-Type: application/json");
    v13 = 10036;
    curl_easy_setopt(v15, 10036, "GET");
    v12 = 10023;
    curl_easy_setopt(v15, 10023, v16);
    url = curl_fetch_url(v15, (int)dest, v17, 0, 0);
    curl_easy_cleanup(v15);
    curl_slist_free_all(v16);
    if ( !url && v17[1] )
    {
      if ( *v17 )
      {
        *a2 = malloc((size_t)v17[1] + 1);
        memcpy(*a2, *v17, (size_t)v17[1]);
        *((_BYTE *)*a2 + (_DWORD)v17[1]) = 0;
        v18 = (int)v17[1] + 1;
        free(*v17);
        return v18;
      }
      else
      {
        if ( (unsigned int)log_level > 3 )
        {
          v10 = fopen(log_file, "a+");
          if ( v10 )
          {
            fprintf(v10, "%s:%d: ERROR: Failed to post msg to server\n", "http.c", 395);
          }

          fclose(v10);
        }

        return -1;
      }
    }
    else
    {
      if ( (unsigned int)log_level > 3 )
      {
        v9 = fopen(log_file, "a+");
        if ( v9 )
        {
          v4 = (const char *)curl_easy_strerror(url);
          fprintf(v9, "%s:%d: ERROR: Failed to fetch url (%s) - curl said: %s \n", "http.c", 377, dest, v4);
        }

        fclose(v9);
      }

      return -1;
    }
  }
  else
  {
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: ERROR: Failed to create curl handle in fetch_session\n", "http.c", 350);
      }

      fclose(stream);
    }

    return -1;
  }
}
