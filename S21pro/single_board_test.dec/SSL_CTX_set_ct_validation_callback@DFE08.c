int __fastcall SSL_CTX_set_ct_validation_callback(int a1, int a2, int a3)
{
  if ( a2 && SSL_CTX_has_client_custom_ext(a1, 18) )
  {
    ERR_put_error(20, 396, 206, "ssl/ssl_lib.c", 4956);
    return 0;
  }
  else
  {
    *(_DWORD *)(a1 + 268) = a2;
    *(_DWORD *)(a1 + 272) = a3;
    return 1;
  }
}
