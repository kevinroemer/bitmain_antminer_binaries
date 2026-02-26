// crypto/rsa.VerifyPKCS1v15
error_0 __gostk crypto_rsa_VerifyPKCS1v15(
        crypto_rsa_PublicKey *pub,
        unsigned int hash,
        _slice_uint8 hashed,
        _slice_uint8 sig)
{
  int v4; // r10
  int v5; // r1
  signed __int32 v6; // r2
  math_big_Word v7; // r1
  unsigned int v8; // r1
  unsigned int v9; // r1
  unsigned int v10; // r1
  char plaintext_8; // [sp+10h] [bp-24h]
  retval_1A625C v12; // [sp+14h] [bp-20h]
  retval_1A526C v13; // [sp+18h] [bp-1Ch]
  signed __int32 len; // [sp+2Ch] [bp-8h]
  error_0 result; // [sp+58h] [bp+24h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = pub->N->abs.len - 1;
  if ( v6 < 0 )
  {
    v10 = 0;
  }
  else
  {
    v7 = pub->N->abs.array[v6];
    v8 = v7 | (v7 >> 1) | ((v7 | (v7 >> 1)) >> 2);
    v9 = v8 | (v8 >> 4) | ((v8 | (v8 >> 4)) >> 8);
    v10 = 32 - __clz(v9 | HIWORD(v9)) + 32 * v6;
  }

  if ( sig.len != (int)(v10 + ((unsigned int)((int)(v10 + 7) >> 31) >> 29) + 7) >> 3 )
  {
    return crypto_rsa_ErrVerification;
  }

  v12 = crypto_rsa_encrypt(pub, sig);
  if ( v12._r1.tab )
  {
    return crypto_rsa_ErrVerification;
  }

  len = v12._r0.len;
  v13 = crypto_rsa_pkcs1v15ConstructEM(pub, hash, hashed);
  if ( v13._r1.tab )
  {
    return crypto_rsa_ErrVerification;
  }

  if ( v13._r0.len != len )
  {
    return crypto_rsa_ErrVerification;
  }

  runtime_memequal();
  if ( !plaintext_8 )
  {
    return crypto_rsa_ErrVerification;
  }

  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
