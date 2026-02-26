int __fastcall SSL_free(int result)
{
  unsigned int *v1; // r2
  unsigned int v2; // r3
  int v3; // r3
  _DWORD *v4; // r4
  int v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r0
  int v9; // r3

  if ( result )
  {
    v1 = (unsigned int *)(result + 1256);
    do
    {
      v2 = __ldrex(v1);
    }
    while ( __strex(v2 - 1, v1) );

    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 > 0 )
      {
        return result;
      }
    }
    else
    {
      __dmb(11u);
    }

    v4 = (_DWORD *)result;
    X509_VERIFY_PARAM_free(*(_DWORD *)(result + 144));
    OPENSSL_sk_pop_free(v4[38], tlsa_free);
    v4[38] = 0;
    OPENSSL_sk_pop_free(v4[39], X509_free);
    v5 = v4[41];
    v4[39] = 0;
    X509_free(v5, v6, v7);
    v4[43] = -1;
    v4[44] = -1;
    v4[41] = 0;
    v4[40] = 0;
    CRYPTO_free_ex_data(0, v4, v4 + 311);
    ssl_free_wbio_buffer((int)v4);
    BIO_free_all(v4[3]);
    BIO_free_all(v4[2]);
    BUF_MEM_free(v4[27]);
    OPENSSL_sk_free(v4[47]);
    OPENSSL_sk_free(v4[48]);
    OPENSSL_sk_free(v4[49]);
    OPENSSL_sk_free(v4[46]);
    if ( v4[285] )
    {
      ssl_clear_bad_session(v4);
      SSL_SESSION_free(v4[285]);
    }

    SSL_SESSION_free(v4[286]);
    CRYPTO_free(v4[287], "ssl/ssl_lib.c", 1182);
    ssl_clear_cipher_ctx(v4);
    ssl_clear_hash_ctx(v4 + 248);
    ssl_clear_hash_ctx(v4 + 256);
    ssl_cert_free(v4[257]);
    CRYPTO_free(v4[994], "ssl/ssl_lib.c", 1187);
    CRYPTO_free(v4[334], "ssl/ssl_lib.c", 1190);
    SSL_CTX_free(v4[376]);
    CRYPTO_free(v4[345], "ssl/ssl_lib.c", 1193);
    CRYPTO_free(v4[347], "ssl/ssl_lib.c", 1194);
    CRYPTO_free(v4[349], "ssl/ssl_lib.c", 1195);
    CRYPTO_free(v4[351], "ssl/ssl_lib.c", 1196);
    OPENSSL_sk_pop_free(v4[340], X509_EXTENSION_free);
    OPENSSL_sk_pop_free(v4[339], OCSP_RESPID_free);
    SCT_LIST_free(v4[374]);
    CRYPTO_free(v4[336], "ssl/ssl_lib.c", 1204);
    CRYPTO_free(v4[341], "ssl/ssl_lib.c", 1206);
    CRYPTO_free(v4[357], "ssl/ssl_lib.c", 1207);
    CRYPTO_free(v4[365], "ssl/ssl_lib.c", 1208);
    v8 = v4[370];
    if ( v8 )
    {
      CRYPTO_free(*(_DWORD *)(v8 + 616), "ssl/ssl_lib.c", 1210);
      v8 = v4[370];
    }

    CRYPTO_free(v8, "ssl/ssl_lib.c", 1211);
    CRYPTO_free(v4[383], "ssl/ssl_lib.c", 1212);
    EVP_MD_CTX_free(v4[386]);
    OPENSSL_sk_pop_free(v4[312], X509_NAME_free);
    OPENSSL_sk_pop_free(v4[313], X509_NAME_free);
    OPENSSL_sk_pop_free(v4[309], X509_free);
    v9 = v4[1];
    if ( v9 )
    {
      (*(void (__fastcall **)(_DWORD *))(v9 + 20))(v4);
    }

    RECORD_LAYER_release(v4 + 404);
    SSL_CTX_free(v4[308]);
    ASYNC_WAIT_CTX_free(v4[978]);
    CRYPTO_free(v4[359], "ssl/ssl_lib.c", 1230);
    OPENSSL_sk_free(v4[377]);
    CRYPTO_THREAD_lock_free(v4[986]);
    return CRYPTO_free(v4, "ssl/ssl_lib.c", 1239);
  }

  return result;
}
