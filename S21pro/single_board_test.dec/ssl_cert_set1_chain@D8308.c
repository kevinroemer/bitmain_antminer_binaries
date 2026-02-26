int __fastcall ssl_cert_set1_chain(int a1, int a2, int a3)
{
  int result; // r0
  int v6; // r6

  if ( !a3 )
  {
    return ssl_cert_set0_chain(a1, a2, 0);
  }

  result = X509_chain_up_ref(a3);
  v6 = result;
  if ( result )
  {
    if ( ssl_cert_set0_chain(a1, a2, result) )
    {
      return 1;
    }
    else
    {
      OPENSSL_sk_pop_free(v6, X509_free);
      return 0;
    }
  }

  return result;
}
