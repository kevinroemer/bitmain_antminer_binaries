int __fastcall curl_multi_add_handle(_DWORD *a1, int a2)
{
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r3
  int *v9; // r3
  int v10; // r3

  if ( !a1 || *a1 != 764702 )
  {
    return 1;
  }

  if ( !a2 || *(_DWORD *)(a2 + 34716) != -1059136595 )
  {
    return 2;
  }

  if ( *(_DWORD *)(a2 + 64) )
  {
    return 7;
  }

  v5 = Curl_llist_alloc(multi_freetimeout);
  if ( !v5 )
  {
    return 3;
  }

  *(_DWORD *)(a2 + 34412) = v5;
  v6 = mstate(a2, 0);
  if ( !*(_BYTE *)(a2 + 805) || *(_DWORD *)(a2 + 60) == 1 )
  {
    if ( !*(_DWORD *)(a2 + 56) || !*(_DWORD *)(a2 + 60) )
    {
      *(_DWORD *)(a2 + 56) = a1 + 11;
      *(_DWORD *)(a2 + 60) = 2;
    }
  }
  else
  {
    v7 = Curl_global_host_cache_init(v6);
    if ( v7 )
    {
      *(_DWORD *)(a2 + 56) = v7;
      *(_DWORD *)(a2 + 60) = 1;
    }
  }

  v8 = a1[1];
  *(_DWORD *)(a2 + 1408) = a1 + 26;
  *(_DWORD *)a2 = 0;
  if ( v8 )
  {
    v9 = (int *)a1[2];
    *v9 = a2;
    *(_DWORD *)(a2 + 4) = v9;
  }
  else
  {
    *(_DWORD *)(a2 + 4) = 0;
    a1[1] = a2;
  }

  a1[2] = a2;
  *(_DWORD *)(a2 + 64) = a1;
  Curl_expire((_DWORD *)a2, 1);
  v10 = a1[4] + 1;
  ++a1[3];
  a1[4] = v10;
  memset(a1 + 47, 0, 8u);
  update_timer(a1);
  return 0;
}
