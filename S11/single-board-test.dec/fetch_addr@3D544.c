int __fastcall fetch_addr(int *a1, const char *a2, int a3)
{
  int v3; // r5
  const char *hostcache_id; // r0
  char *v5; // r6
  size_t v6; // r7
  int v7; // r4
  int v8; // r2
  int v10; // [sp+0h] [bp-Ch]
  time_t timer; // [sp+4h] [bp-8h] BYREF

  v3 = *a1;
  hostcache_id = create_hostcache_id(a2, a3);
  v5 = (char *)hostcache_id;
  if ( !hostcache_id )
  {
    return 0;
  }

  v6 = strlen(hostcache_id) + 1;
  v7 = Curl_hash_pick(*(_DWORD *)(v3 + 56), v5, v6);
  if ( v7 )
  {
    if ( *(_DWORD *)(v3 + 712) != -1 )
    {
      time(&timer);
      v8 = *(_DWORD *)(v7 + 4);
      v10 = *(_DWORD *)(v3 + 712);
      if ( v8 )
      {
        if ( *(_DWORD *)(v3 + 712) <= timer - v8 )
        {
          Curl_infof(v3, "Hostname in DNS cache was stale, zapped\n");
          v7 = 0;
          Curl_hash_delete(*(_DWORD *)(v3 + 56), v5, v6);
        }
      }
    }
  }

  Curl_cfree(v5);
  return v7;
}
