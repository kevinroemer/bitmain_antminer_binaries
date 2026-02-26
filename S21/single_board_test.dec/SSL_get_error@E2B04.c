int __fastcall SSL_get_error(_DWORD *a1, int a2)
{
  int result; // r0
  unsigned int v4; // r0
  int rbio; // r5
  int retry_reason; // r0

  if ( a2 > 0 )
  {
    return 0;
  }

  v4 = ERR_peek_error();
  if ( v4 )
  {
    if ( HIBYTE(v4) != 2 )
    {
      return 1;
    }

    return 5;
  }

  if ( SSL_want((int)a1) == 3 )
  {
    rbio = SSL_get_rbio((int)a1);
    if ( BIO_test_flags(rbio, 1) )
    {
      return 2;
    }

    if ( BIO_test_flags(rbio, 2) )
    {
      return 3;
    }

    if ( BIO_test_flags(rbio, 4) )
    {
LABEL_xB9C:
      retry_reason = BIO_get_retry_reason(rbio);
      if ( retry_reason == 2 )
      {
        return 7;
      }

      if ( retry_reason == 3 )
      {
        return 8;
      }

      return 5;
    }
  }

  if ( SSL_want((int)a1) != 2 )
  {
    goto LABEL_xB38;
  }

  rbio = a1[3];
  if ( BIO_test_flags(rbio, 2) )
  {
    return 3;
  }

  if ( BIO_test_flags(rbio, 1) )
  {
    return 2;
  }

  if ( BIO_test_flags(rbio, 4) )
  {
    goto LABEL_xB9C;
  }

LABEL_xB38:
  result = SSL_want((int)a1);
  if ( result != 4 )
  {
    if ( SSL_want((int)a1) == 5 )
    {
      return 9;
    }

    if ( SSL_want((int)a1) == 6 )
    {
      return 10;
    }

    if ( SSL_want((int)a1) == 7 )
    {
      return 11;
    }

    if ( (a1[10] & 2) != 0 && !*(_DWORD *)(a1[31] + 224) )
    {
      return 6;
    }

    return 5;
  }

  return result;
}
