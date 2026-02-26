// crypto/internal/nistec.p256Sqrt
bool __gostk crypto_internal_nistec_p256Sqrt(
        crypto_internal_nistec_fiat_P256Element *e,
        crypto_internal_nistec_fiat_P256Element *x)
{
  int v2; // r10
  int v3; // r1
  crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement out1; // [sp+10h] [bp-40h] BYREF
  crypto_internal_nistec_fiat_P256Element z; // [sp+30h] [bp-20h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P256Element *))loc_8ECB0)(0, &z);
  crypto_internal_nistec_p256SqrtCandidate(&z, x);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, out1);
  crypto_internal_nistec_fiat_p256Square(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)&z);
  if ( crypto_internal_nistec_fiat__ptr_P256Element_Equal((crypto_internal_nistec_fiat_P256Element *)out1, x) != 1 )
  {
    return 0;
  }

  ((void (*)(void))loc_8F094)();
  return 1;
}
