int do_load_builtin_compressions_ossl_()
{
  int v0; // r5
  _DWORD *v1; // r0
  _DWORD *v2; // r6

  v0 = COMP_zlib();
  CRYPTO_mem_ctrl(3);
  ssl_comp_methods = OPENSSL_sk_new(sk_comp_cmp);
  if ( COMP_get_type(v0) )
  {
    if ( ssl_comp_methods )
    {
      v1 = (_DWORD *)CRYPTO_malloc(12, "ssl/ssl_ciph.c", 467);
      v2 = v1;
      if ( v1 )
      {
        v1[2] = v0;
        *v1 = 1;
        v1[1] = COMP_get_name(v0);
        OPENSSL_sk_push(ssl_comp_methods, v2);
        OPENSSL_sk_sort(ssl_comp_methods);
      }
    }
  }

  return CRYPTO_mem_ctrl(2);
}
