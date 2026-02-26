int __fastcall BIO_accept_ex(int a1)
{
  struct sockaddr *v2; // r0
  int v3; // r0
  int v4; // r4
  int *v6; // r0
  socklen_t v7; // [sp+Ch] [bp-74h] BYREF

  v7 = 112;
  BIO_ADDR_sockaddr_noconst();
  v3 = accept(a1, v2, &v7);
  v4 = v3;
  if ( v3 == -1 )
  {
    if ( !BIO_sock_should_retry() )
    {
      v6 = _errno_location();
      ERR_put_error(2, 8, *v6, "crypto/bio/b_sock2.c", 294);
      ERR_put_error(32, 137, 100, "crypto/bio/b_sock2.c", 295);
      return -1;
    }

    return -1;
  }

  if ( !BIO_socket_nbio(v3) )
  {
    close(v4);
    return -1;
  }

  return v4;
}
