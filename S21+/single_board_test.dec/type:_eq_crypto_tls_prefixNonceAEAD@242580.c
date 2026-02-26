// type:.eq.crypto/tls.prefixNonceAEAD
bool __gostk type__eq_crypto_tls_prefixNonceAEAD(crypto_tls_prefixNonceAEAD_0 *p, crypto_tls_prefixNonceAEAD_0 *q)
{
  int v2; // r10
  int v3; // r1
  char v5; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  runtime_memequal();
  return v5 && p->aead.tab == q->aead.tab && runtime_ifaceeq(p->aead.tab, p->aead.data, q->aead.data);
}
