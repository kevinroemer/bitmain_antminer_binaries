int __fastcall Curl_loadhostpairs(_DWORD *a1)
{
  const char **v2; // r4
  const char *v3; // r0
  int v5; // r8
  const char *hostcache_id; // r0
  char *v7; // r9
  size_t v8; // r10
  int v9; // r6
  const char *v10; // r0
  char *v11; // r8
  size_t v12; // r9
  _DWORD *v13; // r0
  int v14; // r3
  int v15; // [sp+Ch] [bp-204h] BYREF
  char v16[256]; // [sp+10h] [bp-200h] BYREF
  char cp[256]; // [sp+110h] [bp-100h] BYREF

  v2 = (const char **)a1[281];
  if ( !v2 )
  {
LABEL_xAC6:
    a1[281] = 0;
    return 0;
  }

  while ( 1 )
  {
    while ( 1 )
    {
      v3 = *v2;
      if ( !*v2 )
      {
        goto LABEL_xA94;
      }

      if ( *v3 == 45 )
      {
        break;
      }

      if ( _isoc99_sscanf(v3, "%255[^:]:%d:%255s", v16, &v15, cp) == 3 )
      {
        v5 = Curl_str2addr(cp);
        if ( v5 )
        {
          hostcache_id = create_hostcache_id(v16, v15);
          v7 = (char *)hostcache_id;
          if ( !hostcache_id )
          {
            goto LABEL_xBB0;
          }

          v8 = strlen(hostcache_id);
          if ( a1[18] )
          {
            Curl_share_lock(a1, 3, 2);
          }

          v9 = Curl_hash_pick(a1[14], v7, v8 + 1);
          Curl_cfree(v7);
          if ( v9 )
          {
            Curl_freeaddrinfo(v5);
          }
          else
          {
            v13 = Curl_cache_addr((int)a1, v5, v16, v15);
            v9 = (int)v13;
            if ( v13 )
            {
              v14 = v13[2];
              v13[1] = 0;
              v13[2] = v14 - 1;
            }
          }

          if ( a1[18] )
          {
            Curl_share_unlock(a1, 3);
          }

          if ( !v9 )
          {
LABEL_xBB0:
            Curl_freeaddrinfo(v5);
            return 27;
          }

          Curl_infof(a1, "Added %s:%d:%s to DNS cache\n", v16, v15, cp);
        }
        else
        {
          Curl_infof(a1, "Address in '%s' found illegal!\n", *v2);
        }
      }
      else
      {
        Curl_infof(a1, "Couldn't parse CURLOPT_RESOLVE entry '%s'!\n", *v2);
      }

LABEL_xA94:
      v2 = (const char **)v2[1];
      if ( !v2 )
      {
        goto LABEL_xAC6;
      }
    }

    if ( _isoc99_sscanf(v3 + 1, "%255[^:]:%d", v16, &v15) == 2 )
    {
      break;
    }

    Curl_infof(a1, "Couldn't parse CURLOPT_RESOLVE removal entry '%s'!\n", *v2);
    v2 = (const char **)v2[1];
    if ( !v2 )
    {
      goto LABEL_xAC6;
    }
  }

  v10 = create_hostcache_id(v16, v15);
  v11 = (char *)v10;
  if ( v10 )
  {
    v12 = strlen(v10);
    if ( a1[18] )
    {
      Curl_share_lock(a1, 3, 2);
    }

    Curl_hash_delete(a1[14], v11, v12 + 1);
    if ( a1[18] )
    {
      Curl_share_unlock(a1, 3);
    }

    Curl_cfree(v11);
    goto LABEL_xA94;
  }

  return 27;
}
