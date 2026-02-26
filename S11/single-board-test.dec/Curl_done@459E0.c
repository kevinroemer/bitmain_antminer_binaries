int __fastcall Curl_done(int **a1, int a2, int a3)
{
  int *v4; // r5
  int v7; // r4
  int v8; // r7
  void (*v10)(void *); // r3
  int (__fastcall *v11)(int *, int, int); // r3
  _BOOL4 v12; // r0
  _DWORD *v13; // r1
  int v14; // r3
  int v15; // r0
  int v16; // r3
  void *v17; // r0
  int v18; // r2
  int v19; // r3
  bool v20; // nf
  int v21; // r3
  int v22; // r2
  const char *v23; // r3
  int *oldest_idle_connection; // r0
  int *v25; // r8

  v4 = *a1;
  v7 = **a1;
  v8 = *(unsigned __int8 *)(v7 + 34492);
  if ( *(_BYTE *)(v7 + 34492) )
  {
    return 0;
  }

  Curl_getoff_all_pipelines(**a1, (int)*a1);
  Curl_cfree(*(void **)(v7 + 316));
  v10 = Curl_cfree;
  *(_DWORD *)(v7 + 316) = v8;
  v10(*(void **)(v7 + 312));
  *(_DWORD *)(v7 + 312) = v8;
  if ( (unsigned int)(a2 - 23) <= 19 && (((unsigned int)&off_80008 + 1) & (1 << (a2 - 23))) != 0 )
  {
    a3 = 1;
  }

  v11 = *(int (__fastcall **)(int *, int, int))(v4[134] + 12);
  if ( v11 )
  {
    a2 = v11(v4, a2, a3);
  }

  if ( a2 != 42 )
  {
    v12 = Curl_pgrsDone(v4) != 0;
    if ( a2 )
    {
      v12 = 0;
    }

    if ( v12 )
    {
      a2 = 42;
    }
  }

  if ( !a3 && *(_DWORD *)(v4[151] + 12) + *(_DWORD *)(v4[150] + 12) && !*(_BYTE *)(v7 + 786) && !*((_BYTE *)v4 + 493) )
  {
    return 0;
  }

  v13 = (_DWORD *)v4[18];
  *(_BYTE *)(v7 + 34492) = 1;
  if ( v13 )
  {
    Curl_resolv_unlock(v7, v13);
    v4[18] = 0;
  }

  Curl_cfree(*(void **)(v7 + 34232));
  v14 = *(unsigned __int8 *)(v7 + 786);
  *(_DWORD *)(v7 + 34232) = 0;
  if ( v14 && v4[157] != 2 && v4[163] != 2 || *((_BYTE *)v4 + 493) || a3 )
  {
    v15 = Curl_disconnect((int)v4, a3);
    v16 = v15;
    if ( v15 )
    {
      v16 = 1;
    }

    if ( a2 )
    {
      v16 = 0;
    }

    if ( v16 )
    {
      a2 = v15;
    }
  }
  else
  {
    v18 = *(_DWORD *)(v7 + 64);
    v19 = *(_DWORD *)(v18 + 148);
    v20 = v19 < 0;
    if ( v19 < 0 )
    {
      v19 = *(_DWORD *)(v18 + 12);
    }

    *((_BYTE *)v4 + 64) = 0;
    if ( v20 )
    {
      v19 *= 4;
    }

    if ( !v19 )
    {
      goto LABEL_xB14;
    }

    if ( (unsigned int)v19 >= *(_DWORD *)(*(_DWORD *)(v7 + 1408) + 24) )
    {
      goto LABEL_xB14;
    }

    Curl_infof(v7, "Connection cache is full, closing the oldest one.\n");
    oldest_idle_connection = (int *)find_oldest_idle_connection(v7);
    v25 = oldest_idle_connection;
    if ( !oldest_idle_connection )
    {
      goto LABEL_xB14;
    }

    *oldest_idle_connection = v7;
    Curl_disconnect((int)oldest_idle_connection, 0);
    if ( v4 == v25 )
    {
      *(_DWORD *)(v7 + 1424) = 0;
    }
    else
    {
LABEL_xB14:
      v21 = *((unsigned __int8 *)v4 + 496);
      v22 = v4[17];
      *(_DWORD *)(v7 + 1424) = v4;
      if ( v21 )
      {
        v23 = (const char *)v4[43];
      }
      else
      {
        v23 = (const char *)v4[39];
      }

      Curl_infof(v7, "Connection #%ld to host %s left intact\n", v22, v23);
    }
  }

  *a1 = nullptr;
  Curl_cfree(*(void **)(v7 + 332));
  v17 = *(void **)(v7 + 316);
  *(_DWORD *)(v7 + 332) = 0;
  Curl_cfree(v17);
  *(_DWORD *)(v7 + 316) = 0;
  return a2;
}
