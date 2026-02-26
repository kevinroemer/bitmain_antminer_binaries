// crypto/ecdh.(*x25519Curve).GenerateKey
retval_16E2F4 __gostk crypto_ecdh__ptr_x25519Curve_GenerateKey(crypto_ecdh_x25519Curve *c, io_Reader_0 rand)
{
  crypto_ecdh_x25519Curve **v2; // r8
  int v3; // r10
  int v4; // r1
  internal_godebug_runtimeStderr *array; // r0
  int v6; // r2
  int v7; // r3
  crypto_ecdh_PrivateKey *p_crypto_ecdh_PrivateKey; // r0
  crypto_ecdh_x25519Curve *v9; // r1
  uint8 *v10; // r2
  internal_abi_ITab *v11; // r1
  void *v12; // r2
  _DWORD *len; // [sp+8h] [bp-34h]
  _slice_uint8 cap; // [sp+Ch] [bp-30h]
  void *num; // [sp+10h] [bp-2Ch]
  runtime_slice min; // [sp+18h] [bp-24h]
  error_0 err; // [sp+20h] [bp-1Ch]
  int key_len; // [sp+28h] [bp-14h]
  signed __int32 v19; // [sp+2Ch] [bp-10h]
  signed __int32 v20; // [sp+30h] [bp-Ch]
  uint8 *v21; // [sp+34h] [bp-8h]
  retval_16E2F4 result; // [sp+4Ch] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  num = runtime_makeslice(
          (internal_abi_Type *)&RTYPE_uint8,
          crypto_ecdh_x25519PrivateKeySize,
          crypto_ecdh_x25519PrivateKeySize);
  key_len = crypto_ecdh_x25519PrivateKeySize;
  crypto_internal_randutil_MaybeReadByte(rand);
  *(_QWORD *)&cap.array = __PAIR64__(key_len, (unsigned int)num);
  cap.cap = key_len;
  err = io_ReadAtLeast(rand, cap, key_len).err;
  if ( err.tab )
  {
    result._r0 = nullptr;
    result._r1 = err;
  }
  else
  {
    if ( crypto_ecdh_x25519PrivateKeySize == key_len )
    {
      if ( key_len )
      {
        min = runtime_growslice(&internal_godebug_stderr, key_len, 0, key_len, (internal_abi_Type *)&RTYPE_uint8);
        array = (internal_godebug_runtimeStderr *)min.array;
        v7 = min.cap;
        v6 = min.len;
      }
      else
      {
        array = &internal_godebug_stderr;
        v6 = 0;
        v7 = 0;
      }

      v21 = (uint8 *)array;
      v20 = v6;
      v19 = v7;
      runtime_memmove();
      p_crypto_ecdh_PrivateKey = (crypto_ecdh_PrivateKey *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_ecdh_PrivateKey);
      p_crypto_ecdh_PrivateKey->curve.tab = " v.";
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v9 = c;
        *v2 = c;
        v10 = v21;
        v2[1] = (crypto_ecdh_x25519Curve *)v21;
      }
      else
      {
        v9 = c;
        v10 = v21;
      }

      p_crypto_ecdh_PrivateKey->curve.data = v9;
      p_crypto_ecdh_PrivateKey->privateKey.len = v20;
      p_crypto_ecdh_PrivateKey->privateKey.cap = v19;
      p_crypto_ecdh_PrivateKey->privateKey.array = v10;
      v11 = nullptr;
      v12 = nullptr;
    }
    else
    {
      len = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      len[1] = 37;
      *len = "crypto/ecdh: invalid private key size";
      v11 = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      v12 = len;
      p_crypto_ecdh_PrivateKey = nullptr;
    }

    result._r0 = (crypto_ecdh_PrivateKey_0 *)p_crypto_ecdh_PrivateKey;
    result._r1.tab = v11;
    result._r1.data = v12;
  }

  return result;
}
