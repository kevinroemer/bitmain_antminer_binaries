// crypto/internal/nistec.p521SqrtCandidate
void __gostk crypto_internal_nistec_p521SqrtCandidate(
        crypto_internal_nistec_fiat_P521Element *z,
        crypto_internal_nistec_fiat_P521Element *x)
{
  int v2; // r10
  int v3; // r1
  char v4; // t1
  int v5; // r11
  int i; // r0
  int s; // [sp+Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = z->x[0];
  v5 = SLOBYTE(x->x[0]);
  crypto_internal_nistec_fiat_p521Square(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)x);
  for ( i = 1; i < 519; i = s )
  {
    s = i + 1;
    crypto_internal_nistec_fiat_p521Square(
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)z,
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)z);
  }
}
