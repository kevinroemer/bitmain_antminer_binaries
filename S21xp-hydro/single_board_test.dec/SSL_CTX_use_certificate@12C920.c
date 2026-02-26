int __fastcall SSL_CTX_use_certificate(int a1, int a2)
{
  if ( a2 )
  {
    if ( ssl_cert_inst((_DWORD *)(a1 + 176)) )
    {
      return ssl_set_cert(*(_DWORD **)(a1 + 176), a2);
    }

    ERR_put_error(20, 171, 65, "ssl_rsa.c", 374);
  }
  else
  {
    ERR_put_error(20, 171, 67, "ssl_rsa.c", 370);
  }

  return 0;
}
