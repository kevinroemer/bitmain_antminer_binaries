int __fastcall SSL_get_error(_DWORD *a1, int a2)
{
  unsigned int v5; // r0
  int v6; // r1
  int v7; // r5
  int retry_reason; // r0

  if ( a2 > 0 )
  {
    return 0;
  }

  v5 = ERR_peek_error();
  if ( !v5 )
  {
    if ( !a2 )
    {
      if ( *a1 == 2 || (a1[12] & 2) != 0 && !*(_DWORD *)(a1[22] + 388) )
      {
        return 6;
      }

      return 5;
    }

    v6 = a1[6];
    if ( v6 == 3 )
    {
      v7 = a1[3];
      if ( BIO_test_flags(v7, 1) )
      {
        return 2;
      }

      if ( BIO_test_flags(v7, 2) )
      {
        return 3;
      }

      if ( BIO_test_flags(v7, 4) )
      {
LABEL_x587E:
        retry_reason = BIO_get_retry_reason(v7);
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

      v6 = a1[6];
    }

    if ( v6 != 2 )
    {
      goto LABEL_x5824;
    }

    v7 = a1[4];
    if ( BIO_test_flags(v7, 2) )
    {
      return 3;
    }

    if ( !BIO_test_flags(v7, 1) )
    {
      if ( !BIO_test_flags(v7, 4) )
      {
        v6 = a1[6];

LABEL_x5824:
        if ( v6 == 4 )
        {
          return 4;
        }

        return 5;
      }

      goto LABEL_x587E;
    }

    return 2;
  }

  if ( HIBYTE(v5) == 2 )
  {
    return 5;
  }
  else
  {
    return 1;
  }
}
