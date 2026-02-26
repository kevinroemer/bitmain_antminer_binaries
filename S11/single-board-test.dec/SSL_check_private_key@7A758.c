int __fastcall SSL_check_private_key(int a1)
{
  _DWORD **v1; // r3
  _DWORD *v2; // r3
  int v4; // r3

  if ( !a1 )
  {
    ERR_put_error(20, 163, 67, "ssl_lib.c", 965);
    return 0;
  }

  v1 = *(_DWORD ***)(a1 + 152);
  if ( !v1 )
  {
    v4 = 969;

LABEL_x7AE:
    ERR_put_error(20, 163, 177, "ssl_lib.c", v4);
    return 0;
  }

  v2 = *v1;
  if ( !*v2 )
  {
    v4 = 973;
    goto LABEL_x7AE;
  }

  if ( v2[1] )
  {
    return X509_check_private_key();
  }

  ERR_put_error(20, 163, 190, "ssl_lib.c", 977);
  return 0;
}
