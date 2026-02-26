int __fastcall SSL_COMP_add_compression_method(int a1, int a2)
{
  _DWORD *v4; // r0
  _DWORD *v5; // r6
  int v6; // r2

  if ( !a2 )
  {
    return 1;
  }

  if ( !COMP_get_type(a2) )
  {
    return 1;
  }

  if ( (unsigned int)(a1 - 193) > 62 )
  {
    ERR_put_error(20, 165, 307, "ssl/ssl_ciph.c", 1977);
    return 1;
  }

  CRYPTO_mem_ctrl(3);
  v4 = (_DWORD *)CRYPTO_malloc(12, "ssl/ssl_ciph.c", 1982);
  v5 = v4;
  if ( !v4 )
  {
    CRYPTO_mem_ctrl(2);
    v6 = 1985;
    goto LABEL_xCCE;
  }

  *v4 = a1;
  v4[2] = a2;
  CRYPTO_THREAD_run_once(&ssl_load_builtin_comp_once, do_load_builtin_compressions_ossl_);
  if ( !ssl_comp_methods[0] )
  {
LABEL_xCB2:
    CRYPTO_free(v5, "ssl/ssl_ciph.c", 2000);
    CRYPTO_mem_ctrl(2);
    v6 = 2002;

LABEL_xCCE:
    ERR_put_error(20, 165, 65, "ssl/ssl_ciph.c", v6);
    return 1;
  }

  if ( OPENSSL_sk_find(ssl_comp_methods[0], v5) >= 0 )
  {
    CRYPTO_free(v5, "ssl/ssl_ciph.c", 1993);
    CRYPTO_mem_ctrl(2);
    ERR_put_error(20, 165, 309, "ssl/ssl_ciph.c", 1996);
    return 1;
  }
  else
  {
    if ( !ssl_comp_methods[0] || !OPENSSL_sk_push(ssl_comp_methods[0], v5) )
    {
      goto LABEL_xCB2;
    }

    CRYPTO_mem_ctrl(2);
    return 0;
  }
}
