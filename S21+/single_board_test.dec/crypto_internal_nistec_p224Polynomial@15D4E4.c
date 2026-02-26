// crypto/internal/nistec.p224Polynomial
crypto_internal_nistec_fiat_P224Element *__gostk crypto_internal_nistec_p224Polynomial(
        crypto_internal_nistec_fiat_P224Element *y2,
        crypto_internal_nistec_fiat_P224Element *x)
{
  int v2; // r10
  int v3; // r1
  char v4; // t1
  int v5; // r11
  int v6; // r11
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement out1; // [sp+10h] [bp-20h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = y2->x[0];
  v5 = SLOBYTE(x->x[0]);
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)x);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)x);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, out1);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)x);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)x);
  crypto_internal_nistec_fiat_p224Sub(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  sync__ptr_Once_Do(&crypto_internal_nistec__p224BOnce, (func)&off_323858);
  v6 = SLOBYTE(crypto_internal_nistec__p224B->x[0]);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)y2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)crypto_internal_nistec__p224B);
  return y2;
}
