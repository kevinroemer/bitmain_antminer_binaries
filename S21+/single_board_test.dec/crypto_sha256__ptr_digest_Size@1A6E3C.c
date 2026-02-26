// crypto/sha256.(*digest).Size
int __gostk crypto_sha256__ptr_digest_Size(crypto_sha256_digest *d)
{
  if ( d->is224 )
  {
    return 28;
  }
  else
  {
    return 32;
  }
}
