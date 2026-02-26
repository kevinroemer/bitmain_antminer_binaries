// crypto/internal/edwards25519.(*Scalar).SetCanonicalBytes
retval_19E6A0 __gostk crypto_internal_edwards25519__ptr_Scalar_SetCanonicalBytes(
        crypto_internal_edwards25519_Scalar *s,
        _slice_uint8 x)
{
  int v2; // r10
  int v3; // r1
  int i; // r0
  unsigned int v5; // r3
  unsigned int v6; // r5
  int v7; // r11
  uint8 *arg1; // [sp+8h] [bp-8h]
  uint8 *arg1a; // [sp+8h] [bp-8h]
  retval_19E6A0 result; // [sp+24h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( x.len == 32 )
  {
    for ( i = 31; i >= 0; --i )
    {
      if ( (unsigned int)i >= 32 )
      {
        runtime_panicIndex();
      }

      v5 = x.array[i];
      v6 = crypto_internal_edwards25519_scalarMinusOneBytes[i];
      if ( v5 > v6 )
      {
        arg1a = (uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        *((_DWORD *)arg1a + 1) = 23;
        *(_DWORD *)arg1a = "invalid scalar encoding";
        result._r0 = nullptr;
        result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result._r1.data = arg1a;
        return result;
      }

      if ( v5 < v6 )
      {
        break;
      }
    }

    v7 = SLOBYTE(s->s[0]);
    crypto_internal_edwards25519_fiatScalarFromBytes((uint64 (*)[4])s, (uint8 (*)[32])x.array);
    crypto_internal_edwards25519_fiatScalarToMontgomery(
      (crypto_internal_edwards25519_fiatScalarMontgomeryDomainFieldElement *)s,
      (crypto_internal_edwards25519_fiatScalarNonMontgomeryDomainFieldElement *)s);
    result._r0 = s;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    arg1 = (uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    *((_DWORD *)arg1 + 1) = 21;
    *(_DWORD *)arg1 = "invalid scalar length";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = arg1;
  }

  return result;
}
