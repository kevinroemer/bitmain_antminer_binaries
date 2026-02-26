int __fastcall dtls1_listen(int a1, int a2)
{
  int result; // r0
  int rbio; // r0

  SSL_clear(a1);
  SSL_ctrl(a1, 32, 8192, 0);
  *(_DWORD *)(*(_DWORD *)(a1 + 92) + 596) = 1;
  result = SSL_accept(a1);
  if ( result > 0 )
  {
    rbio = SSL_get_rbio(a1);
    BIO_ctrl(rbio, 46, 0, a2);
    return 1;
  }

  return result;
}
