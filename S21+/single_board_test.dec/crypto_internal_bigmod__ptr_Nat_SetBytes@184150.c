// crypto/internal/bigmod.(*Nat).SetBytes
retval_184150 __gostk crypto_internal_bigmod__ptr_Nat_SetBytes(
        crypto_internal_bigmod_Nat *x,
        _slice_uint8 b,
        crypto_internal_bigmod_Modulus *m)
{
  int v3; // r10
  int v4; // r1
  _DWORD *ba; // [sp+8h] [bp-18h]
  error_0 v6; // [sp+18h] [bp-8h]
  retval_184150 result; // [sp+38h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v6 = crypto_internal_bigmod__ptr_Nat_setBytes(x, b, m);
  if ( v6.tab )
  {
    result._r0 = nullptr;
    result._r1 = v6;
  }

  else if ( crypto_internal_bigmod__ptr_Nat_cmpGeq(x, m->nat) == 1 )
  {
    ba = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    ba[1] = 27;
    *ba = "input overflows the modulus";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = ba;
  }
  else
  {
    result._r0 = x;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
