ssize_t __fastcall sock_write(int a1, const void *a2, size_t a3)
{
  ssize_t v6; // r4

  *_errno_location() = 0;
  v6 = write(*(_DWORD *)(a1 + 32), a2, a3);
  BIO_clear_flags(a1, 15);
  if ( v6 <= 0 )
  {
    if ( BIO_sock_should_retry(v6) )
    {
      BIO_set_flags(a1, 10);
    }
  }

  return v6;
}
