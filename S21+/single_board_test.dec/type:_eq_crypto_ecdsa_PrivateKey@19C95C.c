// type:.eq.crypto/ecdsa.PrivateKey
bool __gostk type__eq_crypto_ecdsa_PrivateKey(crypto_ecdsa_PrivateKey_0 *p, crypto_ecdsa_PrivateKey_0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return p->PublicKey.Curve.tab == q->PublicKey.Curve.tab
      && runtime_ifaceeq(p->PublicKey.Curve.tab, p->PublicKey.Curve.data, q->PublicKey.Curve.data)
      && q->PublicKey.X == p->PublicKey.X
      && q->PublicKey.Y == p->PublicKey.Y
      && q->D == p->D;
}
