int __fastcall ssl_verify_cert_chain(_DWORD *a1, int a2, int a3)
{
  int v5; // r6
  int v6; // r8
  int v7; // r0
  int v8; // r4
  int v10; // r6
  int security_level; // r0
  int v12; // r0
  int v13; // r1
  int v14; // r2
  const char *v15; // r1
  int v16; // r2
  int (__fastcall *v17)(int, _DWORD); // r3
  int v18; // r0

  if ( !a2 || !OPENSSL_sk_num(a2, a2, a3) )
  {
    return 0;
  }

  v5 = *(_DWORD *)(a1[257] + 236);
  if ( !v5 )
  {
    v5 = *(_DWORD *)(a1[308] + 16);
  }

  v6 = X509_STORE_CTX_new();
  if ( v6 )
  {
    v7 = OPENSSL_sk_value(a2, 0);
    v8 = X509_STORE_CTX_init(v6, v5, v7, a2);
    if ( v8 )
    {
      v10 = X509_STORE_CTX_get0_param(v6);
      security_level = SSL_get_security_level(a1);
      X509_VERIFY_PARAM_set_auth_level(v10, security_level);
      X509_STORE_CTX_set_flags(v6, *(_DWORD *)(a1[257] + 16) & 0x30000);
      v12 = SSL_get_ex_data_X509_STORE_CTX_idx();
      v8 = X509_STORE_CTX_set_ex_data(v6, v12, a1);
      if ( v8 )
      {
        if ( OPENSSL_sk_num(a1[38], v13, v14) > 0 )
        {
          X509_STORE_CTX_set0_dane(v6, a1 + 37);
        }

        if ( a1[7] )
        {
          v15 = "ssl_client";
        }
        else
        {
          v15 = "ssl_server";
        }

        X509_STORE_CTX_set_default(v6, v15);
        X509_VERIFY_PARAM_set1(v10, a1[36]);
        if ( a1[300] )
        {
          X509_STORE_CTX_set_verify_cb(v6);
        }

        v16 = a1[308];
        v17 = *(int (__fastcall **)(int, _DWORD))(v16 + 104);
        if ( v17 )
        {
          v8 = v17(v6, *(_DWORD *)(v16 + 108));
        }
        else
        {
          v8 = X509_verify_cert(v6);
        }

        a1[310] = X509_STORE_CTX_get_error(v6);
        OPENSSL_sk_pop_free(a1[309], X509_free);
        a1[309] = 0;
        if ( X509_STORE_CTX_get0_chain(v6) )
        {
          v18 = X509_STORE_CTX_get1_chain(v6);
          a1[309] = v18;
          if ( !v18 )
          {
            v8 = 0;
            ERR_put_error(20, 207, 65, "ssl/ssl_cert.c", 435);
          }
        }

        X509_VERIFY_PARAM_move_peername(a1[36], v10);
      }
    }
    else
    {
      ERR_put_error(20, 207, 11, "ssl/ssl_cert.c", 387);
    }

    X509_STORE_CTX_free(v6);
    return v8;
  }
  else
  {
    ERR_put_error(20, 207, 65, "ssl/ssl_cert.c", 381);
    return 0;
  }
}
