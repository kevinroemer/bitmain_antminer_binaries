// crypto/x509.(*CertPool).len
int __gostk crypto_x509__ptr_CertPool_len(crypto_x509_CertPool_0 *s)
{
  if ( s )
  {
    return s->lazyCerts.len;
  }
  else
  {
    return 0;
  }
}
