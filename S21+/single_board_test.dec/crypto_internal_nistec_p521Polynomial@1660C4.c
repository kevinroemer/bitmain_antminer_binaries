// crypto/internal/nistec.p521Polynomial
crypto_internal_nistec_fiat_P521Element *__gostk crypto_internal_nistec_p521Polynomial(
        crypto_internal_nistec_fiat_P521Element *y2,
        crypto_internal_nistec_fiat_P521Element *x)
{
  int v2; // r10
  int v3; // r1
  char v4; // t1
  int v5; // r11
  int v6; // r11
  crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement out1; // [sp+10h] [bp-48h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = y2->x[0];
  v5 = SLOBYTE(x->x[0]);
  crypto_internal_nistec_fiat_p521Square(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)x);
  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)x);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8EC88)(0, out1);
  crypto_internal_nistec_fiat_p521Add(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)x);
  crypto_internal_nistec_fiat_p521Add(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)x);
  crypto_internal_nistec_fiat_p521Sub(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1);
  sync__ptr_Once_Do(&crypto_internal_nistec__p521BOnce, (func)&off_323868);
  v6 = SLOBYTE(crypto_internal_nistec__p521B->x[0]);
  crypto_internal_nistec_fiat_p521Add(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)crypto_internal_nistec__p521B);
  return y2;
}
