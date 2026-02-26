int __fastcall Curl_close(int a1)
{
  _DWORD *v2; // r0
  char *v3; // r0
  void *v4; // r0
  int v5; // r3
  void (*v6)(void *); // r3
  void *v7; // r0
  void (*v8)(void *); // r3
  void *v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  void (*v13)(void *); // r3
  void *v14; // r0
  int v15; // r3
  int v16; // r3
  void (*v17)(void *); // r3
  void *v18; // r0
  void (*v19)(void *); // r3
  int v20; // r3

  if ( a1 )
  {
    Curl_expire((_DWORD *)a1, 0);
    v2 = *(_DWORD **)(a1 + 64);
    if ( v2 )
    {
      curl_multi_remove_handle(v2, (int *)a1);
    }

    v3 = *(char **)(a1 + 68);
    if ( v3 )
    {
      curl_multi_cleanup(v3);
    }

    v4 = *(void **)(a1 + 34412);
    if ( v4 )
    {
      Curl_llist_destroy(v4);
      *(_DWORD *)(a1 + 34412) = 0;
    }

    v5 = *(unsigned __int8 *)(a1 + 34450);
    *(_DWORD *)(a1 + 34716) = 0;
    if ( v5 )
    {
      Curl_cfree(*(void **)(a1 + 34452));
    }

    Curl_cfree(*(void **)(a1 + 34440));
    v6 = Curl_cfree;
    v7 = *(void **)(a1 + 332);
    *(_DWORD *)(a1 + 34440) = 0;
    *(_DWORD *)(a1 + 34444) = 0;
    v6(v7);
    v8 = Curl_cfree;
    v9 = *(void **)(a1 + 316);
    *(_DWORD *)(a1 + 332) = 0;
    v8(v9);
    *(_DWORD *)(a1 + 316) = 0;
    Curl_ssl_close_all((_DWORD *)a1, v10, v11, v12);
    Curl_cfree(*(void **)(a1 + 34220));
    v13 = Curl_cfree;
    v14 = *(void **)(a1 + 34244);
    *(_DWORD *)(a1 + 34220) = 0;
    v13(v14);
    *(_DWORD *)(a1 + 34244) = 0;
    Curl_ssl_free_certinfo(a1);
    Curl_cfree(*(void **)(a1 + 316));
    v15 = *(unsigned __int8 *)(a1 + 1116);
    *(_DWORD *)(a1 + 316) = 0;
    if ( v15 )
    {
      Curl_cfree(*(void **)(a1 + 1112));
      *(_BYTE *)(a1 + 1116) = 0;
    }

    v16 = *(unsigned __int8 *)(a1 + 1108);
    *(_DWORD *)(a1 + 1112) = 0;
    if ( v16 )
    {
      Curl_cfree(*(void **)(a1 + 1104));
      *(_BYTE *)(a1 + 1108) = 0;
    }

    v17 = Curl_cfree;
    v18 = *(void **)(a1 + 1428);
    *(_DWORD *)(a1 + 1104) = 0;
    v17(v18);
    *(_DWORD *)(a1 + 1428) = 0;
    Curl_flush_cookies(a1, 1);
    Curl_digest_cleanup(a1);
    Curl_cfree(*(void **)(a1 + 34588));
    v19 = Curl_cfree;
    *(_DWORD *)(a1 + 34588) = 0;
    v19(*(void **)(a1 + 34592));
    v20 = *(_DWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 34592) = 0;
    if ( v20 )
    {
      Curl_share_lock(a1, 1, 2);
      --*(_DWORD *)(*(_DWORD *)(a1 + 72) + 4);
      Curl_share_unlock(a1, 1);
    }

    Curl_freeset(a1);
    Curl_cfree((void *)a1);
  }

  return 0;
}
