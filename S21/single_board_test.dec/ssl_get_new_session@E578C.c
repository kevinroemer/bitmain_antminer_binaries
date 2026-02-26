int __fastcall ssl_get_new_session(int a1, int a2)
{
  _BOOL4 v4; // r0
  int *v5; // r5
  int v6; // r3
  size_t v7; // r2
  int v8; // r1
  int v9; // r3
  bool v10; // nf
  int v11; // r3
  int session_id; // r6
  int *v14; // r2
  int v15; // r2
  _BOOL4 v16; // r1

  v4 = SSL_SESSION_new();
  v5 = (int *)v4;
  if ( !v4 )
  {
    session_id = 0;
    ossl_statem_fatal(a1, 80, 181, 65, "ssl/ssl_sess.c", 370);
    return session_id;
  }

  v6 = *(_DWORD *)(*(_DWORD *)(a1 + 1504) + 40);
  if ( v6 )
  {
    *(_DWORD *)(v4 + 428) = v6;
  }
  else
  {
    *(_DWORD *)(v4 + 428) = SSL_get_default_timeout(a1);
  }

  SSL_SESSION_free(*(_DWORD *)(a1 + 1140));
  *(_DWORD *)(a1 + 1140) = 0;
  if ( !a2 )
  {
    v5[82] = 0;
    goto LABEL_x57C0;
  }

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
      v7 = *(_DWORD *)(a1 + 1104);
      v5[82] = 0;
      if ( v7 <= 32 )
      {
        goto LABEL_x57C8;
      }

      goto LABEL_x5836;
    }
  }

  session_id = ssl_generate_session_id((int *)a1, (int)v5);
  if ( !session_id )
  {
    SSL_SESSION_free((int)v5);
    return session_id;
  }

LABEL_x57C0:
  v7 = *(_DWORD *)(a1 + 1104);
  if ( v7 <= 32 )
  {
LABEL_x57C8:
    memcpy(v5 + 92, (const void *)(a1 + 1108), v7);
    v8 = *(_DWORD *)a1;
    v9 = **(_DWORD **)(a1 + 124);
    v5[91] = *(_DWORD *)(a1 + 1104);
    *(_DWORD *)(a1 + 1140) = v5;
    v11 = v9 << 22;
    v10 = v11 < 0;
    *v5 = v8;
    if ( v11 < 0 )
    {
      v11 = v5[127];
    }

    session_id = 1;
    v5[105] = 0;
    if ( v10 )
    {
      v5[127] = v11 | 1;
    }

    return session_id;
  }

LABEL_x5836:
  ossl_statem_fatal(a1, 80, 181, 68, "ssl/ssl_sess.c", 402);
  SSL_SESSION_free((int)v5);
  return 0;
}
