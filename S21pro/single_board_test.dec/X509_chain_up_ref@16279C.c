void **__fastcall X509_chain_up_ref(int *a1)
{
  void **v1; // r5
  signed int i; // r4
  int v3; // r0
  unsigned int v5; // r6
  int v6; // r0
  int v7; // r1
  int v8; // r2

  v1 = OPENSSL_sk_dup(a1);
  if ( v1 )
  {
    for ( i = 0; i < OPENSSL_sk_num((int)v1); ++i )
    {
      v3 = OPENSSL_sk_value(v1, i);
      if ( !X509_up_ref(v3) )
      {
        v5 = i - 1;
        if ( i > 0 )
        {
          do
          {
            v6 = OPENSSL_sk_value(v1, v5--);
            X509_free(v6, v7, v8);
          }
          while ( v5 != -1 );
        }

        OPENSSL_sk_free(v1);
        return nullptr;
      }
    }
  }

  return v1;
}
