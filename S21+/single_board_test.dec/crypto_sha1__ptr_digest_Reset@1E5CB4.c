// crypto/sha1.(*digest).Reset
void __gostk crypto_sha1__ptr_digest_Reset(crypto_sha1_digest *d)
{
  d->h[0] = 1732584193;
  d->h[1] = -271733879;
  d->h[2] = -1732584194;
  d->h[3] = 271733878;
  d->h[4] = -1009589776;
  d->nx = 0;
  d->len = 0;
}
