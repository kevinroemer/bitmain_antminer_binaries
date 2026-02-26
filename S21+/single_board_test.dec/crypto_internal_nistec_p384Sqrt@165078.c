// crypto/internal/nistec.p384Sqrt
bool __gostk crypto_internal_nistec_p384Sqrt(
        crypto_internal_nistec_fiat_P384Element *e,
        crypto_internal_nistec_fiat_P384Element *x)
{
  int v2; // r10
  int v3; // r1
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement out1; // [sp+10h] [bp-60h] BYREF
  crypto_internal_nistec_fiat_P384Element z; // [sp+40h] [bp-30h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P384Element *))loc_8ECA0)(0, &z);
  crypto_internal_nistec_p384SqrtCandidate(&z, x);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, out1);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)&z);
  if ( crypto_internal_nistec_fiat__ptr_P384Element_Equal((crypto_internal_nistec_fiat_P384Element *)out1, x) != 1 )
  {
    return 0;
  }

  ((void (*)(void))loc_8F074)();
  return 1;
}
