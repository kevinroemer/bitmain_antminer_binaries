int __fastcall SSL_use_PrivateKey(int a1, int *a2)
{
  if ( a2 )
  {
    if ( ssl_cert_inst((_DWORD *)(a1 + 152)) )
    {
      return ssl_set_pkey(*(_DWORD **)(a1 + 152), a2);
    }

    ERR_put_error(20, 201, 65, "ssl_rsa.c", 299);
  }
  else
  {
    ERR_put_error(20, 201, 67, "ssl_rsa.c", 295);
  }

  return 0;
}
