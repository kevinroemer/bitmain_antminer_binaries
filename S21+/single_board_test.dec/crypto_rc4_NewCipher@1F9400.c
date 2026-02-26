// crypto/rc4.NewCipher
retval_1F9400 __gostk crypto_rc4_NewCipher(_slice_uint8 key)
{
  int v1; // r10
  int v2; // r1
  crypto_rc4_Cipher *p_crypto_rc4_Cipher; // r0
  int i; // r1
  int v5; // r1
  int v6; // r4
  int v7; // r7
  crypto_rc4_Cipher *v8; // r8
  int v9; // r1
  unsigned __int32 v10; // r0
  uint32 v11; // r2
  retval_1F9400 result; // [sp+20h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( key.len && key.len <= 256 )
  {
    p_crypto_rc4_Cipher = (crypto_rc4_Cipher *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_rc4_Cipher);
    for ( i = 0; i < 256; ++i )
    {
      p_crypto_rc4_Cipher->s[i] = i;
    }

    v5 = 0;
    v6 = 0;
    while ( v5 < 256 )
    {
      v7 = v5;
      v8 = p_crypto_rc4_Cipher;
      runtime_udiv();
      v10 = (v9 ^ (v7 >> 31)) - (v7 >> 31);
      v11 = v8->s[v7];
      if ( key.len <= v10 )
      {
        runtime_panicIndex();
      }

      v6 += key.array[v10] + v11;
      v8->s[v7] = v8->s[(unsigned __int8)v6];
      v8->s[(unsigned __int8)v6] = v11;
      p_crypto_rc4_Cipher = v8;
      v5 = v7 + 1;
    }

    result._r0 = p_crypto_rc4_Cipher;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = runtime_convT32(key.len);
  }

  return result;
}
