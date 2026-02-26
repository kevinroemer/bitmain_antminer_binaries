// type:.eq.crypto/tls.atLeastReader
bool __gostk type__eq_crypto_tls_atLeastReader(crypto_tls_atLeastReader_0 *p, crypto_tls_atLeastReader_0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return p->R.tab == q->R.tab
      && runtime_ifaceeq(p->R.tab, p->R.data, q->R.data)
      && HIDWORD(p->N) == HIDWORD(q->N)
      && LODWORD(q->N) == LODWORD(p->N);
}
