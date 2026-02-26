// crypto/internal/nistec.p224Sqrt
bool __gostk crypto_internal_nistec_p224Sqrt(
        crypto_internal_nistec_fiat_P224Element *e,
        crypto_internal_nistec_fiat_P224Element *x)
{
  int v2; // r10
  int v3; // r1
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement out1; // [sp+10h] [bp-40h] BYREF
  crypto_internal_nistec_fiat_P224Element r; // [sp+30h] [bp-20h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P224Element *))loc_8ECB0)(0, &r);
  crypto_internal_nistec_p224SqrtCandidate(&r, x);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, out1);
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)&r);
  if ( crypto_internal_nistec_fiat__ptr_P224Element_Equal((crypto_internal_nistec_fiat_P224Element *)out1, x) != 1 )
  {
    return 0;
  }

  ((void (*)(void))loc_8F094)();
  return 1;
}
