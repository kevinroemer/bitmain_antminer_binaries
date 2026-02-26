int __fastcall SSL_use_certificate(int a1, int a2)
{
  int v4; // r0

  if ( a2 )
  {
    v4 = ssl_security_cert(a1, 0, a2, 0, 1);
    if ( v4 == 1 )
    {
      return ssl_set_cert(*(_DWORD **)(a1 + 1028), a2);
    }
    else
    {
      ERR_put_error(20, 198, v4, "ssl/ssl_rsa.c", 36);
      return 0;
    }
  }
  else
  {
    ERR_put_error(20, 198, 67, "ssl/ssl_rsa.c", 31);
    return 0;
  }
}
