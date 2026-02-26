int __fastcall BIO_sock_info(int a1, int a2, int *a3)
{
  int v4; // r0
  struct sockaddr *v5; // r0
  int *v7; // r0
  socklen_t v8; // [sp+Ch] [bp-8h] BYREF

  if ( a2 )
  {
    ERR_put_error(32, 141, 140, "crypto/bio/b_sock.c", 363);
  }
  else
  {
    v4 = *a3;
    v8 = 112;
    BIO_ADDR_sockaddr_noconst();
    if ( getsockname(a1, v5, &v8) == -1 )
    {
      v7 = _errno_location();
      ERR_put_error(2, 16, *v7, "crypto/bio/b_sock.c", 352);
      ERR_put_error(32, 141, 132, "crypto/bio/b_sock.c", 353);
    }
    else
    {
      if ( v8 <= 112 )
      {
        return 1;
      }

      ERR_put_error(32, 141, 133, "crypto/bio/b_sock.c", 357);
    }
  }

  return 0;
}
