// crypto/internal/nistec.p384Polynomial
crypto_internal_nistec_fiat_P384Element *__gostk crypto_internal_nistec_p384Polynomial(
        crypto_internal_nistec_fiat_P384Element *y2,
        crypto_internal_nistec_fiat_P384Element *x)
{
  int v2; // r10
  int v3; // r1
  char v4; // t1
  int v5; // r11
  int v6; // r11
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement out1; // [sp+10h] [bp-30h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = y2->x[0];
  v5 = SLOBYTE(x->x[0]);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)x);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)x);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, out1);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)x);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)x);
  crypto_internal_nistec_fiat_p384Sub(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  sync__ptr_Once_Do(&crypto_internal_nistec__p384BOnce, (func)&off_323864);
  v6 = SLOBYTE(crypto_internal_nistec__p384B->x[0]);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)crypto_internal_nistec__p384B);
  return y2;
}
