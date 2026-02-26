int __fastcall SSL_COMP_add_compression_method(int a1, _DWORD *a2)
{
  _DWORD *v4; // r0
  void *v5; // r6

  if ( !a2 || !*a2 )
  {
    return 1;
  }

  if ( (unsigned int)(a1 - 193) > 62 )
  {
    ERR_put_error(20, 165, 307, "ssl_ciph.c", 1989);
    return 0;
  }

  CRYPTO_mem_ctrl(3);
  v4 = (_DWORD *)CRYPTO_malloc(12, "ssl_ciph.c", 1994);
  *v4 = a1;
  v5 = v4;
  v4[2] = a2;
  load_builtin_compressions();
  if ( !ssl_comp_methods[0] )
  {
    goto LABEL_xB86;
  }

  if ( sk_find(ssl_comp_methods[0], v5) < 0 )
  {
    if ( ssl_comp_methods[0] && sk_push(ssl_comp_methods[0], v5) )
    {
      CRYPTO_mem_ctrl(2);
      return 0;
    }

LABEL_xB86:
    CRYPTO_free(v5);
    CRYPTO_mem_ctrl(2);
    ERR_put_error(20, 165, 65, "ssl_ciph.c", 2008);
    return 1;
  }

  CRYPTO_free(v5);
  CRYPTO_mem_ctrl(2);
  ERR_put_error(20, 165, 309, "ssl_ciph.c", 2002);
  return 1;
}
