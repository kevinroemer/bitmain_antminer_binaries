// type:.eq.crypto/tls.keySharePrivateKeys
bool __gostk type__eq_crypto_tls_keySharePrivateKeys(
        crypto_tls_keySharePrivateKeys_0 *p,
        crypto_tls_keySharePrivateKeys_0 *q)
{
  return p->curveID == q->curveID && q->ecdhe == p->ecdhe && q->kyber == p->kyber;
}
