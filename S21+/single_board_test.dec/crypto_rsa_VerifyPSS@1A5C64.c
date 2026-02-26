// crypto/rsa.VerifyPSS
error_0 __gostk crypto_rsa_VerifyPSS(
        crypto_rsa_PublicKey *pub,
        unsigned int hash,
        _slice_uint8 digest,
        _slice_uint8 sig,
        crypto_rsa_PSSOptions *opts)
{
  int v5; // r10
  int v6; // r1
  signed __int32 v7; // r2
  math_big_Word *array; // r1
  unsigned int v9; // r3
  unsigned int v10; // r3
  unsigned int v11; // r3
  signed __int32 SaltLength; // r5
  unsigned int v13; // r1
  unsigned int v14; // r1
  unsigned int v15; // r1
  uint8 *v16; // r2
  signed __int32 len; // r3
  signed __int32 cap; // r4
  crypto_rsa_PSSOptions *v19; // r1
  bool v20; // zf
  signed __int32 v21; // r1
  hash_Hash_0 v22; // kr00_8
  _slice_uint8 v23; // [sp+10h] [bp-38h]
  retval_1A625C v24; // [sp+14h] [bp-34h]
  unsigned int v25; // [sp+34h] [bp-14h]
  int sLen; // [sp+38h] [bp-10h]
  unsigned __int64 v27; // [sp+3Ch] [bp-Ch]
  uint8 *v28; // [sp+44h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = pub->N->abs.len - 1;
  array = pub->N->abs.array;
  if ( v7 < 0 )
  {
    v11 = 0;
  }
  else
  {
    v9 = array[v7] | (array[v7] >> 1);
    v10 = v9 | (v9 >> 2) | ((v9 | (v9 >> 2)) >> 4);
    v11 = 32 - __clz(v10 | (v10 >> 8) | ((v10 | (v10 >> 8)) >> 16)) + 32 * v7;
  }

  if ( sig.len != (int)(v11 + ((unsigned int)((int)(v11 + 7) >> 31) >> 29) + 7) >> 3 )
  {
    return crypto_rsa_ErrVerification;
  }

  if ( opts )
  {
    SaltLength = opts->SaltLength;
  }
  else
  {
    SaltLength = 0;
  }

  if ( SaltLength < -1 )
  {
    return crypto_rsa_invalidSaltLenErr;
  }

  v20 = pub->N->abs.len == 1;
  if ( v7 < 0 )
  {
    v15 = 0;
  }
  else
  {
    v13 = array[v7] | (array[v7] >> 1);
    v14 = v13 | (v13 >> 2) | ((v13 | (v13 >> 2)) >> 4);
    v15 = 32 - __clz(v14 | (v14 >> 8) | ((v14 | (v14 >> 8)) >> 16)) + 32 * v7;
  }

  v25 = v15;
  v24 = crypto_rsa_encrypt(pub, sig);
  if ( v24._r1.tab )
  {
    return crypto_rsa_ErrVerification;
  }

  v16 = v24._r0.array;
  len = v24._r0.len;
  cap = v24._r0.cap;
  while ( len > (int)(v25 + ((unsigned int)((int)(v25 + 6) >> 31) >> 29) + 6) >> 3 )
  {
    if ( !len )
    {
      v19 = opts;
      v20 = opts == nullptr;
      goto LABEL_xE38;
    }

    if ( *v16 )
    {
      return crypto_rsa_ErrVerification;
    }

    v16 += ((1 - cap--) >> 31) & 1;
    --len;
  }

  v19 = opts;
  v20 = opts == nullptr;

LABEL_xE38:
  v28 = v16;
  v27 = __PAIR64__(cap, len);
  if ( v20 )
  {
    v21 = 0;
  }
  else
  {
    v21 = v19->SaltLength;
  }

  sLen = v21;
  v22 = crypto_Hash_New(hash);
  v23.array = v28;
  *(_QWORD *)&v23.len = v27;
  return crypto_rsa_emsaPSSVerify(digest, v23, v25 - 1, sLen, v22);
}
