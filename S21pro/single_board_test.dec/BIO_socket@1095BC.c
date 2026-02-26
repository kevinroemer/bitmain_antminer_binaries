int __fastcall BIO_socket(int a1, int a2, int a3)
{
  int result; // r0
  int *v7; // r0

  if ( BIO_sock_init() != 1 )
  {
    return -1;
  }

  result = socket(a1, a2, a3);
  if ( result == -1 )
  {
    v7 = _errno_location();
    ERR_put_error(2, 4, *v7, "crypto/bio/b_sock2.c", 49);
    ERR_put_error(32, 140, 118, "crypto/bio/b_sock2.c", 50);
    return -1;
  }

  return result;
}
