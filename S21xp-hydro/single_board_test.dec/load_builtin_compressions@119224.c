int load_builtin_compressions()
{
  _DWORD *v1; // r5
  _DWORD *v2; // r0
  int v3; // r3
  int v4; // r0

  CRYPTO_lock(5, 16, "ssl_ciph.c", 473);
  if ( ssl_comp_methods )
  {
    return CRYPTO_lock(6, 16, "ssl_ciph.c", 505);
  }

  CRYPTO_lock(6, 16, "ssl_ciph.c", 475);
  CRYPTO_lock(9, 16, "ssl_ciph.c", 476);
  if ( !ssl_comp_methods )
  {
    CRYPTO_mem_ctrl(3);
    ssl_comp_methods = sk_new(sk_comp_cmp);
    if ( ssl_comp_methods )
    {
      v1 = (_DWORD *)CRYPTO_malloc(12, "ssl_ciph.c", 485);
      if ( v1 )
      {
        v2 = (_DWORD *)COMP_zlib();
        v1[2] = v2;
        if ( v2 && !*v2 )
        {
          CRYPTO_free(v1);
        }
        else
        {
          v3 = v2[1];
          *v1 = 1;
          v4 = ssl_comp_methods;
          v1[1] = v3;
          sk_push(v4, v1);
        }
      }

      sk_sort(ssl_comp_methods);
    }

    CRYPTO_mem_ctrl(2);
  }

  return CRYPTO_lock(10, 16, "ssl_ciph.c", 503);
}
