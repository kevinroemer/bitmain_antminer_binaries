int __fastcall SSL_CTX_set_client_cert_engine(int a1, int a2)
{
  if ( ENGINE_init(a2) )
  {
    if ( ENGINE_get_ssl_client_cert_function(a2) )
    {
      *(_DWORD *)(a1 + 252) = a2;
      return 1;
    }
    else
    {
      ERR_put_error(20, 290, 331, "ssl_sess.c", 1251);
      ENGINE_finish(a2);
      return 0;
    }
  }
  else
  {
    ERR_put_error(20, 290, 38, "ssl_sess.c", 1246);
    return 0;
  }
}
