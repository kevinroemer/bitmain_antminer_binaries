int __fastcall SSL_check_private_key(int a1)
{
  _DWORD *v1; // r3

  if ( a1 )
  {
    v1 = **(_DWORD ***)(a1 + 1028);
    if ( *v1 )
    {
      if ( v1[1] )
      {
        return X509_check_private_key();
      }

      ERR_put_error(20, 163, 190, "ssl/ssl_lib.c", 1632);
    }
    else
    {
      ERR_put_error(20, 163, 177, "ssl/ssl_lib.c", 1628);
    }
  }
  else
  {
    ERR_put_error(20, 163, 67, "ssl/ssl_lib.c", 1624);
  }

  return 0;
}
