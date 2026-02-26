int __fastcall SSL_CTX_use_PrivateKey(int a1, int *a2)
{
  if ( a2 )
  {
    if ( ssl_cert_inst((_DWORD *)(a1 + 176)) )
    {
      return ssl_set_pkey(*(_DWORD **)(a1 + 176), a2);
    }

    ERR_put_error(20, 174, 65, "ssl_rsa.c", 594);
  }
  else
  {
    ERR_put_error(20, 174, 67, "ssl_rsa.c", 590);
  }

  return 0;
}
