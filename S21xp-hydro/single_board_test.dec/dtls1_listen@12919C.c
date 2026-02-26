int __fastcall dtls1_listen(_DWORD *a1, int a2)
{
  int result; // r0
  int rbio; // r0

  SSL_clear((int)a1);
  SSL_ctrl(a1, 32, 8192, nullptr);
  *(_DWORD *)(a1[23] + 596) = 1;
  result = SSL_accept((int)a1);
  if ( result > 0 )
  {
    rbio = SSL_get_rbio((int)a1);
    BIO_ctrl(rbio, 46, 0, a2);
    return 1;
  }

  return result;
}
