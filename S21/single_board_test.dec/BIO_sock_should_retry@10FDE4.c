int __fastcall BIO_sock_should_retry(int a1)
{
  int *v2; // r0

  if ( (unsigned int)(a1 + 1) > 1 )
  {
    return 0;
  }

  v2 = _errno_location();
  return BIO_sock_non_fatal_error(*v2);
}
