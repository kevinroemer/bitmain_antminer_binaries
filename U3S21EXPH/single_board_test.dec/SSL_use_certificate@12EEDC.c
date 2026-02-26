int __fastcall SSL_use_certificate(int a1, int a2)
{
  if ( a2 )
  {
    if ( ssl_cert_inst((_DWORD *)(a1 + 152)) )
    {
      return ssl_set_cert(*(_DWORD **)(a1 + 152), a2);
    }

    ERR_put_error(20, 198, 65, "ssl_rsa.c", 76);
  }
  else
  {
    ERR_put_error(20, 198, 67, "ssl_rsa.c", 72);
  }

  return 0;
}
