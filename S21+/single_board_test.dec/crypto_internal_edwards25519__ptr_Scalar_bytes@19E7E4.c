// crypto/internal/edwards25519.(*Scalar).bytes
_slice_uint8 __gostk crypto_internal_edwards25519__ptr_Scalar_bytes(
        crypto_internal_edwards25519_Scalar *s,
        uint8 (*out)[32])
{
  int v2; // r10
  int v3; // r1
  int v4; // r11
  int v5; // r11
  crypto_internal_edwards25519_fiatScalarNonMontgomeryDomainFieldElement out1; // [sp+Ch] [bp-20h] BYREF
  _slice_uint8 result; // [sp+38h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, out1);
  v4 = SLOBYTE(s->s[0]);
  crypto_internal_edwards25519_fiatScalarFromMontgomery(
    (crypto_internal_edwards25519_fiatScalarNonMontgomeryDomainFieldElement *)out1,
    (crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *)s);
  crypto_internal_edwards25519_fiatScalarToBytes(out, (uint64 (*)[4])out1);
  v5 = (*out)[0];
  result.array = (uint8 *)out;
  result.len = 32;
  result.cap = 32;
  return result;
}
