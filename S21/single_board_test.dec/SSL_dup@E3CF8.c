_DWORD *__fastcall SSL_dup(_DWORD *a1)
{
  unsigned int *v2; // r3
  unsigned int v3; // r2
  int SSL_CTX; // r0
  int v6; // r0
  _DWORD *v7; // r5
  int v8; // r1
  int v9; // r2
  int v10; // r1
  int v11; // r2
  int v12; // r7
  int v13; // r9
  int v14; // r0
  int v15; // r1
  int v16; // r2
  int v17; // r3
  int v18; // r2
  int v19; // r0
  unsigned __int8 *v20; // r0
  int v21; // r1
  int v22; // r0
  int v23; // r7
  int v24; // r6
  int v25; // r0
  int ahead; // r0
  int v27; // r2
  int verify_mode; // r6
  int verify_callback; // r0
  int info_callback; // r0
  int v31; // r3
  int v32; // r1
  int v33; // r2
  int v34; // r3
  int v35; // r1
  int v36; // r0
  int v37; // r0
  int v38; // r0
  int v39; // r9
  int v40; // r1
  int v41; // r2
  int v42; // r10
  int v43; // r6
  int v44; // r0
  int v45; // r0
  int v46; // r7
  int v47; // r2
  bool v48; // cc
  int v49; // r7
  int v50; // r1
  int v51; // r2
  int v52; // r9
  int v53; // r4
  int v54; // r0
  int v55; // r0
  int v56; // r6
  int v57; // r2
  _DWORD *v58; // r0

  if ( SSL_in_init(a1) && SSL_in_before(a1) )
  {
    SSL_CTX = SSL_get_SSL_CTX((int)a1);
    v6 = SSL_new(SSL_CTX);
    v7 = (_DWORD *)v6;
    if ( !v6 )
    {
      return v7;
    }

    if ( a1[285] )
    {
      if ( !SSL_copy_session_id(v6, a1) )
      {
        goto LABEL_x3E04;
      }
    }
    else
    {
      if ( !SSL_set_ssl_method(v6, a1[1]) )
      {
        goto LABEL_x3E04;
      }

      if ( a1[257] )
      {
        ssl_cert_free(v7[257]);
        v58 = ssl_cert_dup(a1[257]);
        v7[257] = v58;
        if ( !v58 )
        {
          goto LABEL_x3E04;
        }
      }

      if ( !SSL_set_session_id_context((int)v7, a1 + 277, a1[276]) )
      {
        goto LABEL_x3E04;
      }
    }

    if ( OPENSSL_sk_num(a1[38], v8, v9) > 0 )
    {
      v12 = 0;
      v13 = OPENSSL_sk_num(a1[38], v10, v11);
      OPENSSL_sk_pop_free(v7[38], tlsa_free);
      v7[38] = 0;
      OPENSSL_sk_pop_free(v7[39], X509_free);
      v14 = v7[41];
      v7[39] = 0;
      X509_free(v14, v15, v16);
      v17 = v7[308];
      v18 = a1[45];
      v7[41] = 0;
      v7[40] = 0;
      v7[37] = v17 + 512;
      v7[45] = v18;
      v7[43] = -1;
      v7[44] = -1;
      v19 = OPENSSL_sk_new_reserve(0, v13);
      v7[38] = v19;
      if ( !v19 )
      {
        ERR_put_error(20, 403, 65, "ssl/ssl_lib.c", 224);
        goto LABEL_x3E04;
      }

      if ( v13 > 0 )
      {
        do
        {
          v20 = (unsigned __int8 *)OPENSSL_sk_value(a1[38], v12++);
          if ( SSL_dane_tlsa_add(v7, *v20, v20[1], v20[2], *((_BYTE **)v20 + 1), *((_DWORD *)v20 + 2)) <= 0 )
          {
            goto LABEL_x3E04;
          }
        }
        while ( v13 != v12 );
      }
    }

    v21 = a1[317];
    v22 = a1[318];
    v23 = a1[315];
    *v7 = *a1;
    v24 = a1[316];
    v7[317] = v21;
    v7[318] = v22;
    v7[316] = v24;
    v7[315] = v23;
    v25 = SSL_ctrl(a1, 50, 0, nullptr);
    SSL_ctrl(v7, 51, v25, nullptr);
    ahead = SSL_get_read_ahead((int)a1);
    SSL_set_read_ahead((int)v7, ahead);
    v27 = a1[33];
    v7[34] = a1[34];
    v7[33] = v27;
    verify_mode = SSL_get_verify_mode((int)a1);
    verify_callback = SSL_get_verify_callback((int)a1);
    SSL_set_verify((int)v7, verify_mode, verify_callback);
    SSL_get_verify_depth((int)a1);
    SSL_set_verify_depth((int)v7);
    v7[289] = a1[289];
    info_callback = SSL_get_info_callback((int)a1);
    SSL_set_info_callback((int)v7, info_callback);
    if ( CRYPTO_dup_ex_data(0, v7 + 311, a1 + 311) )
    {
      v31 = a1[6];
      v7[7] = a1[7];
      if ( v31 )
      {
        if ( a1[7] )
        {
          SSL_set_accept_state(v7);
        }
        else
        {
          SSL_set_connect_state(v7);
        }
      }

      v32 = a1[35];
      v33 = a1[975];
      v34 = a1[976];
      v7[10] = a1[10];
      v7[35] = v32;
      v7[975] = v33;
      v7[976] = v34;
      v35 = a1[36];
      X509_VERIFY_PARAM_inherit(v7[36]);
      v36 = a1[47];
      if ( !v36 || (v37 = OPENSSL_sk_dup(v36), (v7[47] = v37) != 0) )
      {
        v38 = a1[48];
        if ( !v38 || (v38 = OPENSSL_sk_dup(v38), (v7[48] = v38) != 0) )
        {
          v39 = a1[312];
          if ( v39 )
          {
            v42 = OPENSSL_sk_new_null(v38);
            if ( v42 )
            {
              v43 = 0;
              while ( 1 )
              {
                v48 = v43 < OPENSSL_sk_num(v39, v40, v41);
                v38 = v39;
                if ( !v48 )
                {
                  v7[312] = v42;
                  goto LABEL_x3F64;
                }

                v44 = OPENSSL_sk_value(v39, v43);
                v45 = X509_NAME_dup(v44);
                v46 = v45;
                if ( !v45 )
                {
                  break;
                }

                v47 = v43++;
                if ( !OPENSSL_sk_insert(v42, v45, v47) )
                {
                  X509_NAME_free(v46);
                  break;
                }
              }

              OPENSSL_sk_pop_free(v42, X509_NAME_free);
            }
          }
          else
          {
            v7[312] = 0;

LABEL_x3F64:
            v49 = a1[313];
            if ( !v49 )
            {
              v7[313] = 0;
              return v7;
            }

            v52 = OPENSSL_sk_new_null(v38);
            if ( v52 )
            {
              v53 = 0;
              while ( 1 )
              {
                if ( v53 >= OPENSSL_sk_num(v49, v50, v51) )
                {
                  v7[313] = v52;
                  return v7;
                }

                v54 = OPENSSL_sk_value(v49, v53);
                v55 = X509_NAME_dup(v54);
                v56 = v55;
                if ( !v55 )
                {
                  break;
                }

                v57 = v53++;
                if ( !OPENSSL_sk_insert(v52, v55, v57) )
                {
                  X509_NAME_free(v56);
                  break;
                }
              }

              OPENSSL_sk_pop_free(v52, X509_NAME_free);
            }
          }
        }
      }
    }

LABEL_x3E04:
    SSL_free((int)v7);
    return nullptr;
  }

  v2 = a1 + 314;
  do
  {
    v3 = __ldrex(v2);
  }
  while ( __strex(v3 + 1, v2) );

  return a1;
}
