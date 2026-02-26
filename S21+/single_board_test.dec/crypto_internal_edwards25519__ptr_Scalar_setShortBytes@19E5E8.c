// crypto/internal/edwards25519.(*Scalar).setShortBytes
crypto_internal_edwards25519_Scalar *__gostk crypto_internal_edwards25519__ptr_Scalar_setShortBytes(
        crypto_internal_edwards25519_Scalar *s,
        _slice_uint8 x)
{
  int v2; // r10
  int v3; // r1
  uint8 *v4; // r1
  int v5; // r11
  interface__0 out1; // [sp+4h] [bp-2Ch]
  uint8 arg1[32]; // [sp+10h] [bp-20h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  if ( x.len >= 32 )
  {
    out1._type = (internal_abi_Type *)&RTYPE_string;
    out1.data = &buf.x.l1;
    runtime_gopanic(out1);
  }

  v4 = arg1;
  do
  {
    *v4++ = 0;
  }
  while ( (int)v4 <= (int)&arg1[31] );

  if ( x.array != arg1 )
  {
    runtime_memmove();
  }

  v5 = SLOBYTE(s->s[0]);
  crypto_internal_edwards25519_fiatScalarFromBytes((uint64 (*)[4])s, (uint8 (*)[32])arg1);
  crypto_internal_edwards25519_fiatScalarToMontgomery(
    (crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *)s,
    (crypto_internal_edwards25519_fiatScalarNonMontgomeryDomainFieldElement *)s);
  return s;
}
