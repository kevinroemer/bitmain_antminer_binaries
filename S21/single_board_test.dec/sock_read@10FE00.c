void *__fastcall sock_read(int a1, void *a2, size_t a3)
{
  void *v3; // r4

  v3 = a2;
  if ( a2 )
  {
    *_errno_location() = 0;
    v3 = (void *)read(*(_DWORD *)(a1 + 32), v3, a3);
    BIO_clear_flags(a1, 15);
    if ( (int)v3 <= 0 )
    {
      if ( BIO_sock_should_retry((int)v3) )
      {
        BIO_set_flags(a1, 9);
      }

      else if ( !v3 )
      {
        *(_DWORD *)(a1 + 24) |= 2048u;
      }
    }
  }

  return v3;
}
