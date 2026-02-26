// crypto/des.NewTripleDESCipher
retval_1E3A28 __gostk crypto_des_NewTripleDESCipher(_slice_uint8 key)
{
  int v1; // r10
  int v2; // r1
  _slice_uint8 keyBytes; // [sp+8h] [bp-10h]
  _slice_uint8 keyBytesa; // [sp+8h] [bp-10h]
  _slice_uint8 keyBytesb; // [sp+8h] [bp-10h]
  crypto_des_tripleDESCipher *c; // [sp+14h] [bp-4h]
  retval_1E3A28 result; // [sp+28h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( key.len == 24 )
  {
    c = (crypto_des_tripleDESCipher *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_des_tripleDESCipher);
    *(_QWORD *)&keyBytes.array = (unsigned int)key.array | 0x800000000LL;
    keyBytes.cap = key.cap;
    crypto_des__ptr_desCipher_generateSubkeys(&c->cipher1, keyBytes);
    keyBytesa.array = key.array + 8;
    keyBytesa.len = 8;
    keyBytesa.cap = key.cap - 8;
    crypto_des__ptr_desCipher_generateSubkeys(&c->cipher2, keyBytesa);
    keyBytesb.array = key.array + 16;
    keyBytesb.len = 8;
    keyBytesb.cap = key.cap - 16;
    crypto_des__ptr_desCipher_generateSubkeys(&c->cipher3, keyBytesb);
    result._r0.tab = (internal_abi_ITab *)go_itab__ptr_crypto_des_tripleDESCipher_comma_crypto_cipher_Block;
    result._r0.data = c;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    result._r0.tab = nullptr;
    result._r0.data = nullptr;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = runtime_convT32(key.len);
  }

  return result;
}
