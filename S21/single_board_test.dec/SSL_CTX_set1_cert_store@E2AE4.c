int __fastcall SSL_CTX_set1_cert_store(int a1, int a2)
{
  if ( a2 )
  {
    X509_STORE_up_ref(a2);
  }

  return SSL_CTX_set_cert_store(a1, a2);
}
