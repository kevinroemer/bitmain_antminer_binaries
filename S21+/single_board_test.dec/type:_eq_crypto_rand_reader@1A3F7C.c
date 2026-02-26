// type:.eq.crypto/rand.reader
bool __gostk type__eq_crypto_rand_reader(crypto_rand_reader_0 *p, crypto_rand_reader_0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return p->f.tab == q->f.tab
      && runtime_ifaceeq(p->f.tab, p->f.data, q->f.data)
      && q->mu.state == p->mu.state
      && q->mu.sema == p->mu.sema
      && q->used.v == p->used.v;
}
