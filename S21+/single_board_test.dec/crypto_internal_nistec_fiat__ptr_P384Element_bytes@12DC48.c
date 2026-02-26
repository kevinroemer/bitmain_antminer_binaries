// crypto/internal/nistec/fiat.(*P384Element).bytes
_slice_uint8 __gostk crypto_internal_nistec_fiat__ptr_P384Element_bytes(
        crypto_internal_nistec_fiat_P384Element *e,
        uint8 (*out)[48])
{
  int v2; // r10
  int v3; // r1
  int v4; // r11
  int v5; // r11
  int i; // r0
  int v7; // r3
  uint8 v8; // r4
  crypto_internal_nistec_fiat_p384NonMontgomeryDomainFieldElement out1; // [sp+Ch] [bp-30h] BYREF
  _slice_uint8 result; // [sp+48h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, out1);
  v4 = SLOBYTE(e->x[0]);
  crypto_internal_nistec_fiat_p384FromMontgomery(
    (crypto_internal_nistec_fiat_p384NonMontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)e);
  crypto_internal_nistec_fiat_p384ToBytes(out, (uint64 (*)[6])out1);
  v5 = (*out)[0];
  for ( i = 0; i < 24; ++i )
  {
    v7 = 47 - i;
    v8 = (*out)[i];
    if ( (unsigned int)(47 - i) >= 48 )
    {
      runtime_panicIndex();
    }

    (*out)[i] = (*out)[v7];
    (*out)[v7] = v8;
  }

  result.array = (uint8 *)out;
  result.len = 48;
  result.cap = 48;
  return result;
}
