_DWORD *__fastcall Curl_multi_handle(int a1, int a2)
{
  _DWORD *v4; // r0
  _DWORD *v5; // r4
  _DWORD *v6; // r5
  _DWORD *v7; // r7
  int v8; // r1
  _DWORD *v9; // r6
  int v10; // r0
  int v11; // r0
  int v12; // r0
  void *v14; // r0

  v4 = Curl_ccalloc(1u, 196u);
  v5 = v4;
  if ( v4 )
  {
    *v4 = (char *)&loc_BAB1C + 2;
    v6 = v4 + 11;
    if ( Curl_mk_dnscache(v4 + 11) )
    {
      v7 = v5 + 18;
      v9 = v5 + 26;
    }
    else
    {
      v7 = v5 + 18;
      v8 = a1;
      v9 = v5 + 26;
      if ( !Curl_hash_init(v5 + 18, v8, hash_fd, fd_key_compare, sh_freeentry) && !Curl_conncache_init(v5 + 26, a2) )
      {
        v10 = Curl_llist_alloc(multi_freeamsg);
        v5[5] = v10;
        if ( v10 )
        {
          v11 = Curl_llist_alloc(multi_freeamsg);
          v5[6] = v11;
          if ( v11 )
          {
            v12 = curl_easy_init();
            v5[36] = v12;
            if ( v12 )
            {
              *(_DWORD *)(v12 + 64) = v5;
              *(_DWORD *)(v12 + 1408) = v9;
              v5[40] = 5;
              v5[37] = -1;
              return v5;
            }
          }
        }
      }
    }

    Curl_hash_destroy(v7);
    Curl_hash_destroy(v6);
    Curl_conncache_destroy(v9);
    Curl_close(v5[36]);
    v5[36] = 0;
    Curl_llist_destroy((void *)v5[5]);
    Curl_llist_destroy((void *)v5[6]);
    v14 = v5;
    v5 = nullptr;
    Curl_cfree(v14);
  }

  return v5;
}
