int __fastcall Curl_pipeline_set_server_blacklist(const char **a1, void **a2)
{
  const char **v3; // r5
  void *v4; // r8
  int v5; // r4
  const char *v6; // r0
  const char *v7; // t1
  char *v8; // r3

  v3 = a1;
  v4 = *a2;
  if ( a1 )
  {
    v5 = Curl_llist_alloc(server_blacklist_llist_dtor);
    if ( !v5 )
    {
      return 3;
    }

    v6 = *v3;
    if ( *v3 )
    {
      do
      {
        v8 = Curl_cstrdup(v6);
        if ( !v8 || !Curl_llist_insert_next(v5, *(_DWORD *)(v5 + 4), v8) )
        {
          return 3;
        }

        v7 = v3[1];
        ++v3;
        v6 = v7;
      }
      while ( v7 );
    }
  }
  else
  {
    v5 = 0;
  }

  if ( v4 )
  {
    Curl_llist_destroy(v4);
  }

  *a2 = (void *)v5;
  return 0;
}
