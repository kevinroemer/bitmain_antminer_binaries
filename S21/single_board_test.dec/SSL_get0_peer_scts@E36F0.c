int __fastcall SSL_get0_peer_scts(int a1)
{
  int v3; // r2
  int v4; // r0
  int v5; // r6
  int v6; // r0
  int v7; // r5
  int v8; // r6
  int v9; // r9
  int v10; // r8
  int v11; // r3
  int v12; // r0
  int ext_d2i; // r0
  int v14; // r0
  int v15; // r7
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r5
  int v20; // r0
  int v21; // r0
  int v22; // r0
  int v23; // [sp+Ch] [bp-8h] BYREF

  if ( *(_DWORD *)(a1 + 1500) )
  {
    return *(_DWORD *)(a1 + 1496);
  }

  if ( !*(_DWORD *)(a1 + 1344) )
  {
LABEL_x3750:
    if ( *(_DWORD *)(a1 + 1364)
      && *(_DWORD *)(a1 + 1368)
      && (v23 = *(_DWORD *)(a1 + 1364), (v9 = d2i_OCSP_RESPONSE(0, &v23)) != 0) )
    {
      v10 = OCSP_response_get1_basic();
      if ( v10 )
      {
        v15 = 0;
        v8 = 0;
        while ( v15 < OCSP_resp_count(v10) )
        {
          v16 = OCSP_resp_get0(v10, v15);
          if ( v16 )
          {
            v17 = OCSP_SINGLERESP_get1_ext_d2i(v16, 954, 0);
            v8 = v17;
            if ( !*(_DWORD *)(a1 + 1496) )
            {
              v20 = OPENSSL_sk_new_null(v17);
              *(_DWORD *)(a1 + 1496) = v20;
              if ( !v20 )
              {
                ERR_put_error(20, 345, 65, "ssl/ssl_lib.c", 4755);

LABEL_x385A:
                SCT_LIST_free(v8);
                OCSP_BASICRESP_free(v10);
                OCSP_RESPONSE_free(v9);
                return 0;
              }
            }

            while ( 1 )
            {
              v18 = OPENSSL_sk_pop(v8);
              v19 = v18;
              if ( !v18 )
              {
                break;
              }

              if ( SCT_set_source(v18, 3) != 1 || OPENSSL_sk_push(*(_DWORD *)(a1 + 1496), v19) <= 0 )
              {
                OPENSSL_sk_push(v8, v19);
                goto LABEL_x385A;
              }
            }
          }

          ++v15;
        }
      }
      else
      {
        v8 = 0;
      }
    }
    else
    {
      v8 = 0;
      v9 = 0;
      v10 = 0;
    }

    SCT_LIST_free(v8);
    OCSP_BASICRESP_free(v10);
    OCSP_RESPONSE_free(v9);
    v11 = *(_DWORD *)(a1 + 1140);
    if ( v11 )
    {
      v12 = *(_DWORD *)(v11 + 412);
      if ( v12 )
      {
        ext_d2i = X509_get_ext_d2i(v12, 951, 0);
        v5 = ext_d2i;
        if ( !*(_DWORD *)(a1 + 1496) )
        {
          v22 = OPENSSL_sk_new_null(ext_d2i);
          *(_DWORD *)(a1 + 1496) = v22;
          if ( !v22 )
          {
            goto LABEL_x38AA;
          }
        }

        while ( 1 )
        {
          v14 = OPENSSL_sk_pop(v5);
          v7 = v14;
          if ( !v14 )
          {
            break;
          }

          if ( SCT_set_source(v14, 2) != 1 || OPENSSL_sk_push(*(_DWORD *)(a1 + 1496), v7) <= 0 )
          {
            goto LABEL_x37CA;
          }
        }

        SCT_LIST_free(v5);
      }
    }

    *(_DWORD *)(a1 + 1500) = 1;
    return *(_DWORD *)(a1 + 1496);
  }

  v3 = *(unsigned __int16 *)(a1 + 1348);
  v23 = *(_DWORD *)(a1 + 1344);
  v4 = o2i_SCT_LIST();
  v5 = v4;
  if ( *(_DWORD *)(a1 + 1496) || (v21 = OPENSSL_sk_new_null(v4), (*(_DWORD *)(a1 + 1496) = v21) != 0) )
  {
    do
    {
      v6 = OPENSSL_sk_pop(v5);
      v7 = v6;
      if ( !v6 )
      {
        SCT_LIST_free(v5);
        goto LABEL_x3750;
      }
    }
    while ( SCT_set_source(v6, 1) == 1 && OPENSSL_sk_push(*(_DWORD *)(a1 + 1496), v7) > 0 );

LABEL_x37CA:
    OPENSSL_sk_push(v5, v7);
    goto LABEL_x37D2;
  }

LABEL_x38AA:
  ERR_put_error(20, 345, 65, "ssl/ssl_lib.c", 4755);

LABEL_x37D2:
  SCT_LIST_free(v5);
  return 0;
}
