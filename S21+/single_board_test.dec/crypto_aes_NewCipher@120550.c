// crypto/aes.NewCipher
retval_120550 __gostk crypto_aes_NewCipher(_slice_uint8 key)
{
  int v1; // r10
  int v2; // r1
  retval_120550 result; // [sp+30h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( key.len == 16 || key.len == 24 || key.len == 32 )
  {
    return crypto_aes_newCipherGeneric(key);
  }

  result._r0.tab = nullptr;
  result._r0.data = nullptr;
  result._r1.tab = (internal_abi_ITab *)"`]-";
  result._r1.data = runtime_convT32(key.len);
  return result;
}
