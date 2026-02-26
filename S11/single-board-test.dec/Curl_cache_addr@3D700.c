_DWORD *__fastcall Curl_cache_addr(int a1, int a2, const char *a3, int a4)
{
  const char *hostcache_id; // r0
  char *v7; // r5
  size_t v8; // r9
  _DWORD *v9; // r0
  _DWORD *v10; // r4
  int v11; // r0
  void *v13; // r0

  hostcache_id = create_hostcache_id(a3, a4);
  v7 = (char *)hostcache_id;
  if ( !hostcache_id )
  {
    return nullptr;
  }

  v8 = strlen(hostcache_id);
  v9 = Curl_ccalloc(1u, 12u);
  v10 = v9;
  if ( v9 )
  {
    *v9 = a2;
    v9[2] = 1;
    time(v9 + 1);
    if ( !v10[1] )
    {
      v10[1] = 1;
    }

    v11 = Curl_hash_add(*(_DWORD *)(a1 + 56), v7, v8 + 1, v10);
    if ( v11 )
    {
      v10 = (_DWORD *)v11;
      ++*(_DWORD *)(v11 + 8);
    }
    else
    {
      v13 = v10;
      v10 = nullptr;
      Curl_cfree(v13);
    }
  }

  Curl_cfree(v7);
  return v10;
}
