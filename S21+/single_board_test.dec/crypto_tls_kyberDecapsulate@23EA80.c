// crypto/tls.kyberDecapsulate
retval_23EA80 __gostk crypto_tls_kyberDecapsulate(crypto_internal_mlkem768_DecapsulationKey *dk, _slice_uint8 c)
{
  int v2; // r10
  int v3; // r1
  retval_2059AC v4; // [sp+14h] [bp-14h]
  retval_23EA80 result; // [sp+3Ch] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = crypto_internal_mlkem768_Decapsulate(dk, c);
  if ( v4.err.tab )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = v4.err;
  }
  else
  {
    result._r0 = crypto_tls_kyberSharedSecret(v4.sharedKey, c);
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
