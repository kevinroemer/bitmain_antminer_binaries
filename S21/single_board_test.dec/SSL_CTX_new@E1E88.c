bool __fastcall SSL_CTX_new(int a1)
{
  _BOOL4 result; // r0
  int *v3; // r0
  int *v4; // r4
  int (*v5)(void); // r3
  int v6; // r7
  _DWORD *v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r1
  int v12; // r2
  int v13; // r0
  int digestbyname; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r3

  if ( !a1 )
  {
    ERR_put_error(20, 169, 196, "ssl/ssl_lib.c", 3036);
    return 0;
  }

  result = OPENSSL_init_ssl(2097152, 0, 0);
  if ( result )
  {
    if ( SSL_get_ex_data_X509_STORE_CTX_idx() < 0 )
    {
      v4 = nullptr;
      ERR_put_error(20, 169, 269, "ssl/ssl_lib.c", 3044);
    }
    else
    {
      v3 = (int *)CRYPTO_zalloc(592, "ssl/ssl_lib.c", 3047);
      v4 = v3;
      if ( v3 )
      {
        v3[44] = 4;
        v3[9] = 2;
        v3[6] = 20480;
        *v3 = a1;
        v5 = *(int (**)(void))(a1 + 96);
        v3[45] = 0;
        v3[46] = 0;
        v3[10] = v5();
        __dmb(11u);
        v4[25] = 1;
        __dmb(11u);
        v6 = CRYPTO_THREAD_lock_new();
        v4[134] = v6;
        if ( !v6 )
        {
          ERR_put_error(20, 169, 65, "ssl/ssl_lib.c", 3062);
          CRYPTO_free(v4, "ssl/ssl_lib.c", 3063);
          return 0;
        }

        v4[52] = 0;
        v4[47] = 102400;
        v7 = ssl_cert_new();
        v4[48] = (int)v7;
        if ( v7 )
        {
          v8 = OPENSSL_LH_new(ssl_session_hash, ssl_session_cmp);
          v4[5] = v8;
          if ( v8 )
          {
            v9 = X509_STORE_new();
            v4[4] = v9;
            if ( v9 )
            {
              v10 = CTLOG_STORE_new();
              v4[66] = v10;
              if ( v10 )
              {
                if ( SSL_CTX_set_ciphersuites(
                       v4,
                       "TLS_AES_256_GCM_SHA384:TLS_CHACHA20_POLY1305_SHA256:TLS_AES_128_GCM_SHA256") )
                {
                  if ( !ssl_create_cipher_list(*v4, v4[3], v4 + 1, v4 + 2, "ALL:!COMPLEMENTOFDEFAULT:!eNULL", v4[48])
                    || OPENSSL_sk_num(v4[1], v11, v12) <= 0 )
                  {
                    ERR_put_error(20, 169, 161, "ssl/ssl_lib.c", 3091);
                    goto LABEL_x20C8;
                  }

                  v13 = X509_VERIFY_PARAM_new();
                  v4[64] = v13;
                  if ( v13 )
                  {
                    digestbyname = EVP_get_digestbyname("ssl3-md5");
                    v4[36] = digestbyname;
                    if ( !digestbyname )
                    {
                      ERR_put_error(20, 169, 242, "ssl/ssl_lib.c", 3100);
                      goto LABEL_x20C8;
                    }

                    v15 = EVP_get_digestbyname("ssl3-sha1");
                    v4[37] = v15;
                    if ( !v15 )
                    {
                      ERR_put_error(20, 169, 243, "ssl/ssl_lib.c", 3104);
                      goto LABEL_x20C8;
                    }

                    v16 = OPENSSL_sk_new_null(v15);
                    v4[41] = v16;
                    if ( v16 )
                    {
                      v17 = OPENSSL_sk_new_null(v16);
                      v4[42] = v17;
                      if ( v17 )
                      {
                        if ( CRYPTO_new_ex_data(1, v4, v4 + 35) )
                        {
                          v18 = CRYPTO_secure_zalloc(64, "ssl/ssl_lib.c", 3117);
                          v4[82] = v18;
                          if ( v18 )
                          {
                            if ( (*(_DWORD *)(*(_DWORD *)(a1 + 100) + 48) & 8) == 0 )
                            {
                              v4[39] = SSL_COMP_get_compression_methods();
                            }

                            v4[70] = 16384;
                            v4[69] = 16384;
                            if ( RAND_bytes(v4 + 78, 16) <= 0
                              || RAND_priv_bytes(v4[82], 32) <= 0
                              || RAND_priv_bytes(v4[82] + 32, 32) <= 0 )
                            {
                              v4[43] |= 16384u;
                            }

                            if ( RAND_priv_bytes(v4 + 100, 32) > 0 && SSL_CTX_SRP_CTX_init(v4) )
                            {
                              v19 = v4[43];
                              v4[86] = -1;
                              v4[136] = 0;
                              v4[137] = 16384;
                              v4[43] = v19 | 0x120004;
                              v4[144] = 2;
                              ssl_ctx_system_config(v4);
                              return (bool)v4;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }

    ERR_put_error(20, 169, 65, "ssl/ssl_lib.c", 3214);

LABEL_x20C8:
    SSL_CTX_free((int)v4);
    return 0;
  }

  return result;
}
