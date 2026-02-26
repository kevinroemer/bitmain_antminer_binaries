ssize_t __fastcall sock_puts(int a1, char *s)
{
  size_t v4; // r6
  ssize_t v5; // r4

  v4 = strlen(s);
  *_errno_location() = 0;
  v5 = write(*(_DWORD *)(a1 + 32), s, v4);
  BIO_clear_flags(a1, 15);
  if ( v5 <= 0 )
  {
    if ( BIO_sock_should_retry(v5) )
    {
      BIO_set_flags(a1, 10);
    }
  }

  return v5;
}
