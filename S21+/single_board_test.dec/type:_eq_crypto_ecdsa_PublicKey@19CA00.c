// type:.eq.crypto/ecdsa.PublicKey
bool __gostk type__eq_crypto_ecdsa_PublicKey(crypto_ecdsa_PublicKey_0 *p, crypto_ecdsa_PublicKey_0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return p->Curve.tab == q->Curve.tab
      && runtime_ifaceeq(p->Curve.tab, p->Curve.data, q->Curve.data)
      && q->X == p->X
      && q->Y == p->Y;
}
