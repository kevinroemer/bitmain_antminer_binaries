int __fastcall multi_addtimeout(int *a1, _DWORD *a2)
{
  _DWORD *v4; // r5
  int v5; // r3
  int v6; // r7
  int v7; // r4

  v4 = Curl_cmalloc(8u);
  if ( !v4 )
  {
    return 3;
  }

  v5 = a2[1];
  *v4 = *a2;
  v4[1] = v5;
  v6 = Curl_llist_count(a1);
  if ( v6 )
  {
    v7 = *a1;
    if ( *a1 )
    {
      v6 = 0;
      while ( curlx_tvdiff(**(_DWORD **)v7, *(_DWORD *)(*(_DWORD *)v7 + 4), *v4, v4[1]) <= 0 )
      {
        v6 = v7;
        if ( !*(_DWORD *)(v7 + 8) )
        {
          break;
        }

        v7 = *(_DWORD *)(v7 + 8);
      }
    }
    else
    {
      v6 = 0;
    }
  }

  if ( Curl_llist_insert_next(a1, v6, v4) )
  {
    return 0;
  }

  Curl_cfree(v4);
  return 3;
}
