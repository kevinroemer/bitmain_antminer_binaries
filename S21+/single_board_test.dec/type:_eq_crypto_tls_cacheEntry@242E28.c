// type:.eq.crypto/tls.cacheEntry
bool __gostk type__eq_crypto_tls_cacheEntry(crypto_tls_cacheEntry_0 *p, crypto_tls_cacheEntry_0 *q)
{
  return HIDWORD(p->refs.v) == HIDWORD(q->refs.v) && LODWORD(q->refs.v) == LODWORD(p->refs.v) && q->cert == p->cert;
}
