int __fastcall SSL_CTX_check_private_key(int a1)
{
  _DWORD **v1; // r3
  _DWORD *v2; // r3

  if ( a1 && (v1 = *(_DWORD ***)(a1 + 176)) != nullptr && (v2 = *v1, *v2) )
  {
    if ( v2[1] )
    {
      return X509_check_private_key();
    }

    ERR_put_error(20, 168, 190, "ssl_lib.c", 954);
  }
  else
  {
    ERR_put_error(20, 168, 177, "ssl_lib.c", 949);
  }

  return 0;
}
