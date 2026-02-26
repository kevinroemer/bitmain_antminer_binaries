// crypto/internal/nistec.p521Sqrt
bool __gostk crypto_internal_nistec_p521Sqrt(
        crypto_internal_nistec_fiat_P521Element *e,
        crypto_internal_nistec_fiat_P521Element *x)
{
  int v2; // r10
  int v3; // r1
  crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement out1; // [sp+10h] [bp-90h] BYREF
  crypto_internal_nistec_fiat_P521Element z; // [sp+58h] [bp-48h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P521Element *))loc_8EC88)(0, &z);
  crypto_internal_nistec_p521SqrtCandidate(&z, x);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8EC88)(0, out1);
  crypto_internal_nistec_fiat_p521Square(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)&z);
  if ( crypto_internal_nistec_fiat__ptr_P521Element_Equal((crypto_internal_nistec_fiat_P521Element *)out1, x) != 1 )
  {
    return 0;
  }

  ((void (*)(void))loc_8F044)();
  return 1;
}
