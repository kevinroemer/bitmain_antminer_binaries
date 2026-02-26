int __fastcall tls_construct_server_hello(int *a1, int a2)
{
  int *v2; // r3
  int v5; // r3
  _BOOL4 v6; // r2
  int v7; // r5
  int v8; // r3
  int result; // r0
  __int64 v10; // r2
  int v11; // r1
  int v12; // r1
  unsigned int v13; // r2
  int *v14; // r1
  int *v15; // r3
  int v16; // r5
  int v17; // r2
  int *v18; // r3
  int v19; // r3
  _BOOL4 v20; // r2
  _BYTE v21[8]; // [sp+Ch] [bp-8h] BYREF

  v2 = (int *)a1[1];
  if ( (*(_DWORD *)(v2[25] + 48) & 8) != 0 )
  {
    goto LABEL_xF7FA;
  }

  v5 = *v2;
  v6 = v5 != 65536;
  if ( v5 < 772 )
  {
    v6 = 0;
  }

  if ( !v6 )
  {
LABEL_xF7FA:
    v7 = a1[275];
    if ( v7 == 1 )
    {
      v10 = 771;
    }
    else
    {
      v7 = 0;
      v10 = *a1;
    }

    if ( !WPACKET_put_bytes__(a2, 2, v10, HIDWORD(v10), 2) )
    {
      goto LABEL_xF7DA;
    }
  }
  else
  {
    v7 = 1;
    if ( !WPACKET_put_bytes__(a2, 2, 771, 0, 2) )
    {
LABEL_xF7DA:
      v8 = 2384;

LABEL_xF7E2:
      ossl_statem_fatal(a1, 80, 491, 68, (int)"ssl/statem/statem_srvr.c", v8);
      return 0;
    }
  }

  if ( a1[275] != 1 )
  {
    v11 = a1[31];
  }

  if ( !WPACKET_memcpy(a2) )
  {
    goto LABEL_xF7DA;
  }

  v12 = a1[285];
  if ( !*(_DWORD *)(v12 + 408) && ((*(_DWORD *)(a1[308] + 36) & 2) != 0 || a1[35]) )
  {
    if ( !v7 )
    {
      v13 = *(_DWORD *)(v12 + 328);
      v14 = (int *)(v12 + 332);
      if ( v13 <= 32 )
      {
        goto LABEL_xF878;
      }

LABEL_xF858:
      v8 = 2421;
      goto LABEL_xF7E2;
    }

LABEL_xF8AA:
    v13 = a1[298];
    v14 = a1 + 290;
    if ( v13 <= 32 )
    {
      v16 = 0;
      goto LABEL_xF884;
    }

    goto LABEL_xF858;
  }

  *(_DWORD *)(v12 + 328) = 0;
  if ( v7 )
  {
    goto LABEL_xF8AA;
  }

  v13 = 0;
  v14 = (int *)(v12 + 332);

LABEL_xF878:
  v15 = *(int **)(a1[31] + 576);
  v16 = (int)v15;
  if ( v15 )
  {
    v16 = *v15;
  }

LABEL_xF884:
  if ( !WPACKET_sub_memcpy__(a2, v14, v13, 1)
    || !(*(int (__fastcall **)(_DWORD, int, _BYTE *))(a1[1] + 80))(*(_DWORD *)(a1[31] + 528), a2, v21)
    || !WPACKET_put_bytes__(a2, 1, v16, v16 >> 31, 1) )
  {
    v8 = 2439;
    goto LABEL_xF7E2;
  }

  if ( a1[275] == 1 )
  {
    v17 = 2048;
  }
  else
  {
    v18 = (int *)a1[1];
    if ( (*(_DWORD *)(v18[25] + 48) & 8) != 0 )
    {
      v17 = 256;
    }
    else
    {
      v19 = *v18;
      v20 = v19 != 65536;
      if ( v19 < 772 )
      {
        v20 = 0;
      }

      if ( v20 )
      {
        v17 = 512;
      }
      else
      {
        v17 = 256;
      }
    }
  }

  result = tls_construct_extensions(a1, a2, v17, 0, 0);
  if ( result )
  {
    if ( a1[275] == 1 )
    {
      SSL_SESSION_free(a1[285]);
      a1[285] = 0;
      a1[35] = 0;
      return create_synthetic_message_hash((int)a1, nullptr, 0, 0, 0);
    }
    else
    {
      return (a1[299] & 1) != 0 || ssl3_digest_cached_records(a1, 0) != 0;
    }
  }

  return result;
}
