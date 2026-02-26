// crypto/internal/bigmod.(*Nat).SetOverflowingBytes
retval_184244 __gostk crypto_internal_bigmod__ptr_Nat_SetOverflowingBytes(
        crypto_internal_bigmod_Nat *x,
        _slice_uint8 b,
        crypto_internal_bigmod_Modulus *m)
{
  int v3; // r10
  int v4; // r1
  unsigned __int32 len; // r1
  uint_0 v6; // r0
  int v7; // r1
  _DWORD *ba; // [sp+8h] [bp-18h]
  error_0 v9; // [sp+18h] [bp-8h]
  retval_184244 result; // [sp+38h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v9 = crypto_internal_bigmod__ptr_Nat_setBytes(x, b, m);
  if ( v9.tab )
  {
    result._r0 = nullptr;
    result._r1 = v9;
  }
  else
  {
    len = x->limbs.len;
    if ( len < len - 1 )
    {
      runtime_panicIndex();
    }

    v6 = x->limbs.array[len - 1];
    v7 = 0;
    while ( v6 )
    {
      ++v7;
      v6 >>= 1;
    }

    if ( m->leading <= 32 - v7 )
    {
      crypto_internal_bigmod__ptr_Nat_maybeSubtractModulus(x, 0, m);
      result._r0 = x;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
    else
    {
      ba = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      ba[1] = 32;
      *ba = "input overflows the modulus size";
      result._r0 = nullptr;
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = ba;
    }
  }

  return result;
}
