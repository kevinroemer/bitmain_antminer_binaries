// crypto/tls.cipherRC4
interface__0 __gostk crypto_tls_cipherRC4(_slice_uint8 key, _slice_uint8 iv, bool isRead)
{
  int v3; // r10
  int v4; // r1
  interface__0 result; // [sp+3Ch] [bp+20h]

  v4 = *(_DWORD *)(v3 + 8);
  result._type = &RTYPE__ptr_crypto_rc4_Cipher;
  result.data = crypto_rc4_NewCipher(key)._r0;
  return result;
}
