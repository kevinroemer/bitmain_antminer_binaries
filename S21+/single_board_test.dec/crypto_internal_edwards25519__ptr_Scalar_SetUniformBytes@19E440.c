// crypto/internal/edwards25519.(*Scalar).SetUniformBytes
retval_19E440 __gostk crypto_internal_edwards25519__ptr_Scalar_SetUniformBytes(
        crypto_internal_edwards25519_Scalar *s,
        _slice_uint8 x)
{
  int v2; // r10
  int v3; // r1
  char v4; // t1
  int v5; // r11
  int v6; // r11
  int v7; // r11
  _DWORD *xa; // [sp+8h] [bp-3Ch]
  _slice_uint8 xb; // [sp+8h] [bp-3Ch]
  _slice_uint8 xc; // [sp+8h] [bp-3Ch]
  _slice_uint8 xd; // [sp+8h] [bp-3Ch]
  crypto_internal_edwards25519_Scalar v12; // [sp+1Ch] [bp-28h] BYREF
  crypto_internal_edwards25519_Scalar *t; // [sp+3Ch] [bp-8h]
  unsigned int v14; // [sp+40h] [bp-4h]
  retval_19E440 result; // [sp+58h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( x.len == 64 )
  {
    *(_QWORD *)&xb.array = (unsigned int)x.array | 0x1500000000LL;
    xb.cap = x.cap;
    crypto_internal_edwards25519__ptr_Scalar_setShortBytes(s, xb);
    ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_Scalar *))loc_8ECB0)(0, &v12);
    xc.array = x.array + 21;
    xc.len = 21;
    xc.cap = x.cap - 21;
    t = crypto_internal_edwards25519__ptr_Scalar_setShortBytes(&v12, xc);
    v4 = t->s[0];
    v5 = SLOBYTE(crypto_internal_edwards25519_scalarTwo168->s[0]);
    v14 = (unsigned int)(x.array + 42);
    crypto_internal_edwards25519_fiatScalarMul(
      (crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *)t,
      (crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *)t,
      (crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *)crypto_internal_edwards25519_scalarTwo168);
    v6 = SLOBYTE(s->s[0]);
    crypto_internal_edwards25519_fiatScalarAdd(
      (crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *)s,
      (crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *)s,
      (crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *)t);
    *(_QWORD *)&xd.array = v14 | 0x1600000000LL;
    xd.cap = x.cap - 42;
    crypto_internal_edwards25519__ptr_Scalar_setShortBytes(t, xd);
    v7 = SLOBYTE(crypto_internal_edwards25519_scalarTwo336->s[0]);
    crypto_internal_edwards25519_fiatScalarMul(
      (crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *)t,
      (crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *)t,
      (crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *)crypto_internal_edwards25519_scalarTwo336);
    crypto_internal_edwards25519_fiatScalarAdd(
      (crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *)s,
      (crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *)s,
      (crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *)t);
    result._r0 = s;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    xa = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    xa[1] = 50;
    *xa = "edwards25519: invalid SetUniformBytes input length";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = xa;
  }

  return result;
}
