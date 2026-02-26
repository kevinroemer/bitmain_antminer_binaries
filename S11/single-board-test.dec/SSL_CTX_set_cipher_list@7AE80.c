int __fastcall SSL_CTX_set_cipher_list(_DWORD *a1, int a2)
{
  int result; // r0
  int v3; // r4

  result = ssl_create_cipher_list(*a1, a1 + 1, a1 + 2, a2, a1[44]);
  if ( result )
  {
    v3 = sk_num(result);
    result = 1;
    if ( !v3 )
    {
      ERR_put_error(20, 269, 185, "ssl_lib.c", 1372);
      return 0;
    }
  }

  return result;
}
