int __fastcall SSL_SRP_CTX_init(int a1)
{
  _DWORD *v2; // r5
  int v3; // r7
  int v4; // r6
  int v5; // r1
  int v6; // r3
  int v7; // r2
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r0
  int v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r0

  if ( !a1 )
  {
    return 0;
  }

  v2 = *(_DWORD **)(a1 + 228);
  if ( v2 )
  {
    v3 = v2[90];
    v4 = v2[91];
    *(_DWORD *)(a1 + 404) = v2[89];
    v5 = v2[92];
    v6 = v2[94];
    *(_DWORD *)(a1 + 456) = v2[102];
    v7 = v2[103];
    *(_DWORD *)(a1 + 408) = v3;
    *(_DWORD *)(a1 + 412) = v4;
    *(_DWORD *)(a1 + 416) = v5;
    *(_DWORD *)(a1 + 460) = v7;
    *(_DWORD *)(a1 + 424) = 0;
    *(_DWORD *)(a1 + 428) = 0;
    *(_DWORD *)(a1 + 432) = 0;
    *(_DWORD *)(a1 + 436) = 0;
    *(_DWORD *)(a1 + 440) = 0;
    *(_DWORD *)(a1 + 444) = 0;
    *(_DWORD *)(a1 + 448) = 0;
    *(_DWORD *)(a1 + 452) = 0;
    *(_DWORD *)(a1 + 420) = 0;
    if ( v6 )
    {
      v8 = BN_dup(v6);
      *(_DWORD *)(a1 + 424) = v8;
      if ( !v8 )
      {
        goto LABEL_xF030;
      }
    }

    v9 = v2[95];
    if ( v9 )
    {
      v10 = BN_dup(v9);
      *(_DWORD *)(a1 + 428) = v10;
      if ( !v10 )
      {
        goto LABEL_xF030;
      }
    }

    v11 = v2[96];
    if ( v11 )
    {
      v12 = BN_dup(v11);
      *(_DWORD *)(a1 + 432) = v12;
      if ( !v12 )
      {
        goto LABEL_xF030;
      }
    }

    v13 = v2[97];
    if ( v13 )
    {
      v14 = BN_dup(v13);
      *(_DWORD *)(a1 + 436) = v14;
      if ( !v14 )
      {
        goto LABEL_xF030;
      }
    }

    v15 = v2[98];
    if ( v15 )
    {
      v16 = BN_dup(v15);
      *(_DWORD *)(a1 + 440) = v16;
      if ( !v16 )
      {
        goto LABEL_xF030;
      }
    }

    v17 = v2[99];
    if ( v17 )
    {
      v18 = BN_dup(v17);
      *(_DWORD *)(a1 + 444) = v18;
      if ( !v18 )
      {
        goto LABEL_xF030;
      }
    }

    v19 = v2[101];
    if ( v19 )
    {
      v20 = BN_dup(v19);
      *(_DWORD *)(a1 + 452) = v20;
      if ( !v20 )
      {
        goto LABEL_xF030;
      }
    }

    v21 = v2[100];
    if ( v21 && (v22 = BN_dup(v21), (*(_DWORD *)(a1 + 448) = v22) == 0) )
    {
LABEL_xF030:
      ERR_put_error(20, 313, 3, "tls_srp.c", 176);
    }
    else
    {
      v23 = v2[93];
      if ( !v23 || (v24 = BUF_strdup(v23), (*(_DWORD *)(a1 + 420) = v24) != 0) )
      {
        *(_DWORD *)(a1 + 464) = v2[104];
        return 1;
      }

      ERR_put_error(20, 313, 68, "tls_srp.c", 181);
    }

    CRYPTO_free(*(void **)(a1 + 420));
    BN_free(*(void **)(a1 + 424));
    BN_free(*(void **)(a1 + 428));
    BN_free(*(void **)(a1 + 432));
    BN_free(*(void **)(a1 + 436));
    BN_free(*(void **)(a1 + 440));
    BN_free(*(void **)(a1 + 444));
    BN_free(*(void **)(a1 + 448));
    BN_free(*(void **)(a1 + 452));
    return 0;
  }

  return 0;
}
