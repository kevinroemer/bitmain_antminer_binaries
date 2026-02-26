int __fastcall SSL_CTX_use_certificate(int a1, int a2)
{
  int v4; // r0

  if ( a2 )
  {
    v4 = ssl_security_cert(0, a1, a2, 0, 1);
    if ( v4 == 1 )
    {
      return ssl_set_cert(*(_DWORD **)(a1 + 192), a2);
    }
    else
    {
      ERR_put_error(20, 171, v4, "ssl/ssl_rsa.c", 301);
      return 0;
    }
  }
  else
  {
    ERR_put_error(20, 171, 67, "ssl/ssl_rsa.c", 296);
    return 0;
  }
}
