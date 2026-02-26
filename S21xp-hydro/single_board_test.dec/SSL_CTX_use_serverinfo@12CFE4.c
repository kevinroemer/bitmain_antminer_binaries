int __fastcall SSL_CTX_use_serverinfo(int a1, unsigned __int8 *a2, unsigned int a3)
{
  bool v3; // zf
  unsigned __int8 *v4; // r6
  size_t v6; // r7
  unsigned int v8; // r2
  unsigned int v9; // r3
  unsigned int v10; // r4
  unsigned int v11; // r3
  unsigned int v12; // r5
  unsigned int v13; // r3
  int v14; // r4
  int v15; // r0
  int *v16; // r3
  int v17; // r3
  int v18; // r0
  unsigned int v19; // r3
  unsigned int v20; // r7
  unsigned int v21; // r3
  int v22; // r3
  int v23; // r3

  v3 = a1 == 0;
  if ( a1 )
  {
    v3 = a2 == nullptr;
  }

  v4 = a2;
  v6 = a3;
  if ( v3 || !a3 )
  {
    ERR_put_error(20, 336, 67, "ssl_rsa.c", 881);
    return 0;
  }

  if ( a3 <= 1 )
  {
    goto LABEL_xD0EC;
  }

  if ( a3 - 2 <= 1 )
  {
    goto LABEL_xD0EC;
  }

  v8 = a3 - 4;
  v9 = a2[3] + (a2[2] << 8);
  if ( v8 < v9 )
  {
    goto LABEL_xD0EC;
  }

  v10 = (unsigned int)&a2[v9 + 4];
  v11 = v8 - v9;
  if ( v11 )
  {
    while ( 1 )
    {
      v12 = v11 - 4;
      if ( v11 <= 1 )
      {
        break;
      }

      if ( v11 - 2 <= 1 )
      {
        break;
      }

      v13 = *(unsigned __int8 *)(v10 + 3) + (*(unsigned __int8 *)(v10 + 2) << 8);
      v10 += 4 + v13;
      if ( v13 > v12 )
      {
        break;
      }

      v11 = v12 - v13;
      if ( !v11 )
      {
        goto LABEL_xD05E;
      }
    }

LABEL_xD0EC:
    v22 = 885;

LABEL_xD0F0:
    ERR_put_error(20, 336, 388, "ssl_rsa.c", v22);
    return 0;
  }

LABEL_xD05E:
  if ( !ssl_cert_inst((_DWORD *)(a1 + 176)) )
  {
    v23 = 889;

LABEL_xD110:
    ERR_put_error(20, 336, 65, "ssl_rsa.c", v23);
    return 0;
  }

  v14 = **(_DWORD **)(a1 + 176);
  if ( v14 )
  {
    v15 = CRYPTO_realloc(*(_DWORD *)(v14 + 16), v6, "ssl_rsa.c", 897);
    v16 = *(int **)(a1 + 176);
    *(_DWORD *)(v14 + 16) = v15;
    v17 = *v16;
    if ( *(_DWORD *)(v17 + 16) )
    {
      memcpy(*(void **)(v17 + 16), v4, v6);
      *(_DWORD *)(**(_DWORD **)(a1 + 176) + 20) = v6;
      do
      {
        v18 = SSL_CTX_add_server_custom_ext(
                a1,
                v4[1] + (*v4 << 8),
                (int)serverinfo_srv_add_cb,
                0,
                0,
                (int)serverinfo_srv_parse_cb,
                0);
        v19 = v6 - 2;
        v20 = v6 - 4;
        if ( !v18 )
        {
          break;
        }

        if ( v19 <= 1 )
        {
          break;
        }

        v21 = v4[3] + (v4[2] << 8);
        v4 += v21 + 4;
        if ( v21 > v20 )
        {
          break;
        }

        v6 = v20 - v21;
        if ( !v6 )
        {
          return 1;
        }
      }
      while ( v6 != 1 );

      v22 = 910;
      goto LABEL_xD0F0;
    }

    v23 = 899;
    goto LABEL_xD110;
  }

  ERR_put_error(20, 336, 68, "ssl_rsa.c", 893);
  return 0;
}
