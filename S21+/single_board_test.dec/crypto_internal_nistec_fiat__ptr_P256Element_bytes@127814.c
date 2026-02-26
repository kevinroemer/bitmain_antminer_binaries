// crypto/internal/nistec/fiat.(*P256Element).bytes
_slice_uint8 __gostk crypto_internal_nistec_fiat__ptr_P256Element_bytes(
        crypto_internal_nistec_fiat_P256Element *e,
        uint8 (*out)[32])
{
  int v2; // r10
  int v3; // r1
  int v4; // r11
  int v5; // r11
  int i; // r0
  int v7; // r3
  uint8 v8; // r4
  crypto_internal_nistec_fiat_p256NonMontgomeryDomainFieldElement out1; // [sp+Ch] [bp-20h] BYREF
  _slice_uint8 result; // [sp+38h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, out1);
  v4 = SLOBYTE(e->x[0]);
  crypto_internal_nistec_fiat_p256FromMontgomery(
    (crypto_internal_nistec_fiat_p256NonMontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)e);
  crypto_internal_nistec_fiat_p256ToBytes(out, (uint64 (*)[4])out1);
  v5 = (*out)[0];
  for ( i = 0; i < 16; ++i )
  {
    v7 = 31 - i;
    v8 = (*out)[i];
    if ( (unsigned int)(31 - i) >= 32 )
    {
      runtime_panicIndex();
    }

    (*out)[i] = (*out)[v7];
    (*out)[v7] = v8;
  }

  result.array = (uint8 *)out;
  result.len = 32;
  result.cap = 32;
  return result;
}
