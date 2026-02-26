int __fastcall SSL_CTX_enable_ct(int a1, int a2)
{
  void *v2; // r1

  if ( !a2 )
  {
    v2 = ct_permissive;
    return SSL_CTX_set_ct_validation_callback(a1, (int)v2, 0);
  }

  if ( a2 == 1 )
  {
    v2 = ct_strict;
    return SSL_CTX_set_ct_validation_callback(a1, (int)v2, 0);
  }

  ERR_put_error(20, 398, 212, "ssl/ssl_lib.c", 5081);
  return 0;
}
