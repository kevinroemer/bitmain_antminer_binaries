int __fastcall curl_multi_cleanup(char *a1)
{
  char *v3; // r6
  _DWORD *i; // r4
  int v5; // r3
  int v6; // r3
  char *v7; // r8
  int v8; // r9
  _DWORD *v9; // r4
  _DWORD *v10; // r7
  struct sigaction v11; // [sp+0h] [bp-124h] BYREF
  struct sigaction s; // [sp+90h] [bp-94h] BYREF

  if ( !a1 || *(_DWORD *)a1 != 764702 )
  {
    return 1;
  }

  *(_DWORD *)a1 = 0;
  v3 = a1 + 104;
  for ( i = (_DWORD *)Curl_conncache_find_first_connection(a1 + 104);
        i;
        i = (_DWORD *)Curl_conncache_find_first_connection(v3) )
  {
    v5 = *((_DWORD *)a1 + 36);
    *i = v5;
    sigpipe_ignore_isra_2(*(unsigned __int8 *)(v5 + 804), &s);
    Curl_disconnect(i, 0);
    sigpipe_restore((int)&s);
  }

  v6 = *((_DWORD *)a1 + 36);
  v7 = a1 + 44;
  v8 = v6;
  if ( v6 )
  {
    sigpipe_ignore_isra_2(*(unsigned __int8 *)(v6 + 804), &v11);
    v7 = a1 + 44;
    v8 = 1;
    *(_DWORD *)(*((_DWORD *)a1 + 36) + 56) = a1 + 44;
    ((void (*)(void))Curl_hostcache_clean)();
    Curl_close(*((_DWORD *)a1 + 36));
  }

  Curl_hash_destroy(a1 + 72);
  Curl_conncache_destroy(v3);
  Curl_llist_destroy(*((void **)a1 + 5));
  Curl_llist_destroy(*((void **)a1 + 6));
  v9 = *((_DWORD **)a1 + 1);
  if ( v9 )
  {
    do
    {
      while ( 1 )
      {
        v10 = (_DWORD *)*v9;
        if ( v9[15] == 2 )
        {
          break;
        }

        v9[352] = 0;
        v9[16] = 0;
        v9 = v10;
        if ( !v10 )
        {
          goto LABEL_x4E0;
        }
      }

      Curl_hostcache_clean(v9, v9[14]);
      v9[14] = 0;
      v9[15] = 0;
      v9[352] = 0;
      v9[16] = 0;
      v9 = v10;
    }
    while ( v10 );
  }

LABEL_x4E0:
  Curl_hash_destroy(v7);
  Curl_pipeline_set_site_blacklist(0, a1 + 172);
  Curl_pipeline_set_server_blacklist(0, a1 + 176);
  Curl_cfree(a1);
  if ( v8 )
  {
    sigpipe_restore((int)&v11);
  }

  return 0;
}
