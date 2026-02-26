// type:.eq.struct { crypto/internal/hpke.curve crypto/ecdh.Curve; crypto/internal/hpke.hash crypto.Hash; crypto/internal/hpke.nSecret uint16 }
bool __gostk type__eq_struct__crypto_internal_hpke_curve_crypto_ecdh_Curve_crypto_internal_hpke_hash_crypto_Hash_crypto_internal_hpke_nSecret_uint16_(
        _crypto_internal_hpke_curve_crypto_ecdh_Curve_crypto_internal_hpke_hash_crypto_Hash_crypto_internal_hpke_nSecret_uint16_ *p,
        _crypto_internal_hpke_curve_crypto_ecdh_Curve_crypto_internal_hpke_hash_crypto_Hash_crypto_internal_hpke_nSecret_uint16_ *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return p->curve.tab == q->curve.tab
      && runtime_ifaceeq(p->curve.tab, p->curve.data, q->curve.data)
      && q->hash == p->hash
      && p->nSecret == q->nSecret;
}
