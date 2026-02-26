int __fastcall SSL_set_bio(int a1, int a2, int a3)
{
  int v6; // r3
  int result; // r0
  int rbio; // r7

  if ( a2 != SSL_get_rbio(a1) || (result = SSL_get_wbio(a1), a3 != result) )
  {
    v6 = a2;
    if ( a2 )
    {
      v6 = 1;
    }

    if ( a2 != a3 )
    {
      v6 = 0;
    }

    if ( v6 )
    {
      BIO_up_ref(a2);
    }

    if ( a2 != SSL_get_rbio(a1) )
    {
      if ( a3 == SSL_get_wbio(a1) )
      {
        rbio = SSL_get_rbio(a1);
        if ( rbio != SSL_get_wbio(a1) )
        {
          return SSL_set0_rbio(a1, a2);
        }
      }

      SSL_set0_rbio(a1, a2);
    }

    return SSL_set0_wbio(a1, a3);
  }

  return result;
}
