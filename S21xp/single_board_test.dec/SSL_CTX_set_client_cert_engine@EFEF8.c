int __fastcall SSL_CTX_set_client_cert_engine(int a1, int a2)
{
  int ssl_client_cert_function; // r4

  if ( ENGINE_init(a2) )
  {
    ssl_client_cert_function = ENGINE_get_ssl_client_cert_function(a2);
    if ( ssl_client_cert_function )
    {
      ssl_client_cert_function = 1;
      *(_DWORD *)(a1 + 292) = a2;
    }
    else
    {
      ERR_put_error(20, 290, 331, "ssl/ssl_sess.c", 1214);
      ENGINE_finish(a2);
    }

    return ssl_client_cert_function;
  }
  else
  {
    ERR_put_error(20, 290, 38, "ssl/ssl_sess.c", 1209);
    return 0;
  }
}
