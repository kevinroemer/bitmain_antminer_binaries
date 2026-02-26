// crypto/internal/mlkem768.Decapsulate
retval_2059AC __gostk crypto_internal_mlkem768_Decapsulate(
        crypto_internal_mlkem768_DecapsulationKey *dk,
        _slice_uint8 ciphertext)
{
  int v2; // r10
  int v3; // r1
  uint8 *c; // [sp+8h] [bp-10h]
  retval_2059AC sharedKey; // [sp+2Ch] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( ciphertext.len == 1088 )
  {
    sharedKey.sharedKey = crypto_internal_mlkem768_kemDecaps(dk, (uint8 (*)[1088])ciphertext.array);
    sharedKey.err.tab = nullptr;
    sharedKey.err.data = nullptr;
  }
  else
  {
    c = (uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    *((_DWORD *)c + 1) = 35;
    *(_DWORD *)c = "mlkem768: invalid ciphertext length";
    sharedKey.sharedKey.array = nullptr;
    sharedKey.sharedKey.len = 0;
    sharedKey.sharedKey.cap = 0;
    sharedKey.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    sharedKey.err.data = c;
  }

  return sharedKey;
}
