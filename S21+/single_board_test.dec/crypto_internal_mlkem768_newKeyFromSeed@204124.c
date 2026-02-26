// crypto/internal/mlkem768.newKeyFromSeed
retval_204124 __gostk crypto_internal_mlkem768_newKeyFromSeed(
        crypto_internal_mlkem768_DecapsulationKey *dk,
        _slice_uint8 seed)
{
  int v2; // r10
  int v3; // r1
  uint8 *d; // [sp+8h] [bp-Ch]
  retval_204124 result; // [sp+28h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( seed.len == 64 )
  {
    result._r0 = crypto_internal_mlkem768_kemKeyGen(dk, (uint8 (*)[32])seed.array, (uint8 (*)[32])(seed.array + 1));
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    d = (uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    *((_DWORD *)d + 1) = 29;
    *(_DWORD *)d = "mlkem768: invalid seed length";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = d;
  }

  return result;
}
