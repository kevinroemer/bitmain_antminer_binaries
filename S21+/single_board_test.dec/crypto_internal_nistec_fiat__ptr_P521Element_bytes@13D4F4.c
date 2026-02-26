// crypto/internal/nistec/fiat.(*P521Element).bytes
_slice_uint8 __gostk crypto_internal_nistec_fiat__ptr_P521Element_bytes(
        crypto_internal_nistec_fiat_P521Element *e,
        uint8 (*out)[66])
{
  int v2; // r10
  int v3; // r1
  int v4; // r11
  int v5; // r11
  int i; // r0
  int v7; // r3
  uint8 v8; // r4
  crypto_internal_nistec_fiat_p521NonMontgomeryDomainFieldElement out1; // [sp+Ch] [bp-48h] BYREF
  _slice_uint8 result; // [sp+60h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8EC88)(0, out1);
  v4 = SLOBYTE(e->x[0]);
  crypto_internal_nistec_fiat_p521FromMontgomery(
    (crypto_internal_nistec_fiat_p521NonMontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)e);
  crypto_internal_nistec_fiat_p521ToBytes(out, (uint64 (*)[9])out1);
  v5 = (*out)[0];
  for ( i = 0; i < 33; ++i )
  {
    v7 = 65 - i;
    v8 = (*out)[i];
    if ( (unsigned int)(65 - i) >= 66 )
    {
      runtime_panicIndex();
    }

    (*out)[i] = (*out)[v7];
    (*out)[v7] = v8;
  }

  result.array = (uint8 *)out;
  result.len = 66;
  result.cap = 66;
  return result;
}
