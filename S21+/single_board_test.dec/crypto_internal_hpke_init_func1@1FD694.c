// crypto/internal/hpke.init.func1
retval_1FD694 __gostk crypto_internal_hpke_init_func1(_slice_uint8 key)
{
  int v1; // r10
  int v2; // r1
  retval_120550 tagSize; // [sp+10h] [bp-14h]
  retval_1FD694 result; // [sp+34h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  tagSize = crypto_aes_NewCipher(key);
  if ( !tagSize._r1.tab )
  {
    return crypto_cipher_newGCMWithNonceAndTagSize(tagSize._r0, 12, 16);
  }

  result._r0.tab = nullptr;
  result._r0.data = nullptr;
  result._r1 = tagSize._r1;
  return result;
}
