int __fastcall Curl_conncache_add_conn(int a1, int a2)
{
  int v3; // r6
  int bundle; // r0
  _DWORD *v6; // r5
  int v8; // r3
  int v9; // r2
  int v10; // r1
  _DWORD *v11; // r0
  _DWORD *v12; // r8
  int v13; // r0
  const char *v14; // r1
  const char *v15; // r0
  char *v16; // r5
  size_t v17; // r0
  int v18; // r9

  v3 = *(_DWORD *)a2;
  bundle = Curl_conncache_find_bundle(a2, *(_DWORD *)(*(_DWORD *)a2 + 1408));
  v6 = (_DWORD *)bundle;
  if ( bundle )
  {
    if ( !Curl_llist_insert_next(*(_DWORD *)(bundle + 8), *(_DWORD *)(*(_DWORD *)(bundle + 8) + 4), a2) )
    {
      return 27;
    }

    goto LABEL_x18C;
  }

  v11 = Curl_cmalloc(12u);
  v12 = v11;
  if ( !v11 )
  {
    return 27;
  }

  v11[1] = 0;
  *v11 = 0;
  v13 = Curl_llist_alloc(conn_llist_dtor);
  v12[2] = v13;
  if ( !v13 )
  {
    Curl_cfree(v12);
    return 27;
  }

  if ( *(_BYTE *)(a2 + 495) )
  {
    v14 = *(const char **)(a2 + 168);
  }
  else
  {
    v14 = *(const char **)(a2 + 152);
  }

  v15 = (const char *)curl_maprintf("%s:%d", v14, *(unsigned __int16 *)(a2 + 1120));
  v16 = (char *)v15;
  if ( v15 && (v17 = strlen(v15), v18 = Curl_hash_add(*(_DWORD *)(v3 + 1408), v16, v17, v12), Curl_cfree(v16), v18) )
  {
    if ( Curl_llist_insert_next(v12[2], *(_DWORD *)(v12[2] + 4), a2) )
    {
      v6 = v12;

LABEL_x18C:
      v8 = *(_DWORD *)(a1 + 28);
      v9 = *(_DWORD *)(a1 + 24);
      v10 = v6[1] + 1;
      *(_DWORD *)(a2 + 1136) = v6;
      v6[1] = v10;
      *(_DWORD *)(a2 + 68) = v8;
      *(_DWORD *)(a1 + 28) = v8 + 1;
      *(_DWORD *)(a1 + 24) = v9 + 1;
      return 0;
    }

    conncache_remove_bundle(*(_DWORD **)(v3 + 1408), (int)v12);
    return 27;
  }
  else
  {
    bundle_destroy(v12);
    return 27;
  }
}
