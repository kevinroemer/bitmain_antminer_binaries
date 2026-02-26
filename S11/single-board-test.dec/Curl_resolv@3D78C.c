int __fastcall Curl_resolv(int *a1, const char *a2, int a3, _DWORD *a4)
{
  int v5; // r5
  int v9; // r10
  _DWORD *addr; // r4
  int v12; // r6
  int v13; // [sp+4h] [bp-4h] BYREF

  v5 = *a1;
  *a4 = 0;
  if ( *(_DWORD *)(v5 + 72) )
  {
    Curl_share_lock(v5, 3, 2);
  }

  v9 = -1;
  addr = (_DWORD *)fetch_addr(a1, a2, a3);
  if ( addr )
  {
    v9 = 0;
    Curl_infof(v5, "Hostname %s was found in DNS cache\n", a2);
    ++addr[2];
  }

  if ( *(_DWORD *)(v5 + 72) )
  {
    Curl_share_unlock(v5, 3);
  }

  if ( addr )
  {
    goto LABEL_xD7E2;
  }

  if ( !Curl_ipvalid(a1) )
  {
    return -1;
  }

  v12 = Curl_getaddrinfo(a1, a2, a3, &v13);
  if ( v12 )
  {
    if ( *(_DWORD *)(v5 + 72) )
    {
      Curl_share_lock(v5, 3, 2);
    }

    addr = Curl_cache_addr(v5, v12, a2, a3);
    if ( *(_DWORD *)(v5 + 72) )
    {
      Curl_share_unlock(v5, 3);
    }

    if ( addr )
    {
      v9 = 0;
    }
    else
    {
      Curl_freeaddrinfo(v12);
    }

    goto LABEL_xD7E2;
  }

  if ( v13 )
  {
    return -1;
  }

LABEL_xD7E2:
  *a4 = addr;
  return v9;
}
