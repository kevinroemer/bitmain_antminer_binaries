// crypto/aes.newCipherGeneric
retval_1205F8 __gostk crypto_aes_newCipherGeneric(_slice_uint8 key)
{
  int v1; // r10
  int v2; // r1
  _slice_uint32 enc; // [sp+10h] [bp-1Ch]
  _slice_uint32 dec; // [sp+1Ch] [bp-10h]
  crypto_aes_aesCipher *p_crypto_aes_aesCipher; // [sp+28h] [bp-4h]
  retval_1205F8 result; // [sp+3Ch] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  p_crypto_aes_aesCipher = (crypto_aes_aesCipher *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_aes_aesCipher);
  memset(p_crypto_aes_aesCipher, 0, 224);
  p_crypto_aes_aesCipher->l = LOBYTE(key.len) + 28;
  if ( (unsigned __int8)(LOBYTE(key.len) + 28) > 60u )
  {
    runtime_panicSliceAlen();
  }

  enc.array = p_crypto_aes_aesCipher->enc;
  *(_QWORD *)&enc.len = (unsigned __int8)(LOBYTE(key.len) + 28) | 0x3C00000000LL;
  dec.array = p_crypto_aes_aesCipher->dec;
  *(_QWORD *)&dec.len = *(_QWORD *)&enc.len;
  crypto_aes_expandKeyGo(key, enc, dec);
  result._r0.tab = (internal_abi_ITab *)go_itab__ptr_crypto_aes_aesCipher_comma_crypto_cipher_Block;
  result._r0.data = p_crypto_aes_aesCipher;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
