// crypto/md5.(*digest).Reset
void __gostk crypto_md5__ptr_digest_Reset(crypto_md5_digest *d)
{
  d->s[0] = 1732584193;
  d->s[1] = -271733879;
  d->s[2] = -1732584194;
  d->s[3] = 271733878;
  d->nx = 0;
  d->len = 0;
}
