int __fastcall ssl_get_prev_session(int a1, _DWORD *a2)
{
  int *v2; // r3
  int v5; // r5
  int v6; // r3
  _BOOL4 v7; // r2
  int v8; // r3
  int v9; // r3
  _DWORD *v10; // r4
  int v11; // r7
  size_t v12; // r2
  int *v14; // r2
  int v15; // r2
  _BOOL4 v16; // r1
  int v17; // r8
  int v18; // r3
  int v19; // r8
  time_t v20; // r0
  int v21; // r3
  int *v22; // r3
  int v23; // r2
  int v24; // r3
  unsigned int *v25; // r3
  unsigned int v26; // r2
  unsigned int *v27; // r3
  unsigned int v28; // r2
  _DWORD *v29; // [sp+Ch] [bp-4h] BYREF

  v2 = *(int **)(a1 + 4);
  v29 = nullptr;
  v5 = *(_DWORD *)(v2[25] + 48) & 8;
  if ( v5 )
  {
    goto LABEL_x982;
  }

  v6 = *v2;
  v7 = v6 != 65536;
  if ( v6 < 772 )
  {
    v7 = 0;
  }

  if ( !v7 )
  {
LABEL_x982:
    switch ( tls_get_ticket_from_client(a1, a2, &v29) )
    {
      case 0:
      case 1:
        v5 = 0;
        ossl_statem_fatal(a1, 80, 217, 68, "ssl/ssl_sess.c", 531);
        goto LABEL_x9CA;

      case 2:
      case 3:
        v12 = a2[10];
        if ( v12 )
        {
          v5 = 1;
          v10 = (_DWORD *)lookup_sess_in_cache((_DWORD *)a1, a2 + 11, v12);
          v29 = v10;
          goto LABEL_x974;
        }

        v10 = v29;
        v5 = 0;
        if ( v29 )
        {
          goto LABEL_x976;
        }

        break;

      default:
        v10 = v29;
        v5 = 0;
        goto LABEL_x974;
    }

    return 0;
  }

  v8 = a2[154];
  *(_DWORD *)(a1 + 1372) = 1;
  if ( !tls_parse_extension(a1, 18) )
  {
    return -1;
  }

  v9 = a2[154];
  if ( !tls_parse_extension(a1, 25) )
  {
    return -1;
  }

  v10 = *(_DWORD **)(a1 + 1140);
  v29 = v10;

LABEL_x974:
  if ( !v10 )
  {
    return 0;
  }

LABEL_x976:
  if ( *v10 != *(_DWORD *)a1
    || (v17 = v10[91], v17 != *(_DWORD *)(a1 + 1104))
    || (v11 = memcmp(v10 + 92, (const void *)(a1 + 1108), v10[91])) != 0 )
  {
    v11 = 0;

LABEL_x9D4:
    SSL_SESSION_free((int)v10);
    v14 = *(int **)(a1 + 4);
    if ( (*(_DWORD *)(v14[25] + 48) & 8) == 0 )
    {
      v15 = *v14;
      v16 = v15 >= 772;
      if ( v15 == 65536 )
      {
        v16 = 0;
      }

      if ( v16 )
      {
        *(_DWORD *)(a1 + 1140) = 0;
      }
    }

    if ( !v5 )
    {
      *(_DWORD *)(a1 + 1372) = 1;
    }

    return v11;
  }

  if ( v17 )
  {
    v18 = 0;
  }
  else
  {
    v18 = *(_DWORD *)(a1 + 1196) & 1;
  }

  if ( v18 )
  {
    ossl_statem_fatal(a1, 80, 217, 277, "ssl/ssl_sess.c", 578);
    goto LABEL_x9CA;
  }

  v19 = v10[107];
  v20 = time(nullptr);
  v10 = v29;
  if ( v19 < v20 - v29[108] )
  {
    v27 = (unsigned int *)(*(_DWORD *)(a1 + 1504) + 84);
    do
    {
      v28 = __ldrex(v27);
    }
    while ( __strex(v28 + 1, v27) );

    v10 = v29;
    if ( v5 )
    {
      v5 = 1;
      SSL_CTX_remove_session(*(_DWORD **)(a1 + 1504), (int)v29);
      v10 = v29;
      if ( v29 )
      {
        goto LABEL_x9D4;
      }
    }

    else if ( v29 )
    {
      goto LABEL_x9D4;
    }

    return 0;
  }

  v21 = **(_DWORD **)(a1 + 124);
  if ( (v29[127] & 1) == 0 )
  {
    if ( (v21 & 0x200) == 0 )
    {
LABEL_xA82:
      v22 = *(int **)(a1 + 4);
      if ( (*(_DWORD *)(v22[25] + 48) & 8) != 0 )
      {
        goto LABEL_xAD4;
      }

      v23 = *v22;
      v24 = *v22 == 65536;
      if ( v23 < 772 )
      {
        v24 |= 1u;
      }

      if ( v24 )
      {
LABEL_xAD4:
        SSL_SESSION_free(*(_DWORD *)(a1 + 1140));
        *(_DWORD *)(a1 + 1140) = v29;
      }

      v25 = (unsigned int *)(*(_DWORD *)(a1 + 1504) + 92);
      do
      {
        v26 = __ldrex(v25);
      }
      while ( __strex(v26 + 1, v25) );

      v11 = 1;
      *(_DWORD *)(a1 + 1240) = *(_DWORD *)(*(_DWORD *)(a1 + 1140) + 420);
      return v11;
    }

    goto LABEL_x9D4;
  }

  if ( (v21 & 0x200) != 0 )
  {
    goto LABEL_xA82;
  }

  ossl_statem_fatal(a1, 47, 217, 104, "ssl/ssl_sess.c", 597);

LABEL_x9CA:
  v10 = v29;
  v11 = -1;
  if ( v29 )
  {
    goto LABEL_x9D4;
  }

  return -1;
}
