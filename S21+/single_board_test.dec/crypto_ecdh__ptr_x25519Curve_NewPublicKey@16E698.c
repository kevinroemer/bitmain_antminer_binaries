// crypto/ecdh.(*x25519Curve).NewPublicKey
retval_16E698 __gostk crypto_ecdh__ptr_x25519Curve_NewPublicKey(crypto_ecdh_x25519Curve *c, _slice_uint8 key)
{
  crypto_ecdh_x25519Curve **v2; // r8
  int v3; // r10
  int v4; // r1
  internal_godebug_runtimeStderr *array; // r0
  int len; // r2
  int cap; // r3
  crypto_ecdh_PublicKey *p_crypto_ecdh_PublicKey; // r0
  crypto_ecdh_x25519Curve *v9; // r1
  uint8 *v10; // r2
  _DWORD *newLen; // [sp+8h] [bp-28h]
  runtime_slice v12; // [sp+18h] [bp-18h]
  signed __int32 v13; // [sp+24h] [bp-Ch]
  signed __int32 v14; // [sp+28h] [bp-8h]
  uint8 *v15; // [sp+2Ch] [bp-4h]
  retval_16E698 result; // [sp+44h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( key.len == crypto_ecdh_x25519PublicKeySize )
  {
    if ( key.len )
    {
      v12 = runtime_growslice(&internal_godebug_stderr, key.len, 0, key.len, (internal_abi_Type *)&RTYPE_uint8);
      array = (internal_godebug_runtimeStderr *)v12.array;
      cap = v12.cap;
      len = v12.len;
    }
    else
    {
      array = &internal_godebug_stderr;
      len = 0;
      cap = 0;
    }

    v15 = (uint8 *)array;
    v14 = len;
    v13 = cap;
    runtime_memmove();
    p_crypto_ecdh_PublicKey = (crypto_ecdh_PublicKey *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_ecdh_PublicKey);
    p_crypto_ecdh_PublicKey->curve.tab = " v.";
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v9 = c;
      *v2 = c;
      v10 = v15;
      v2[1] = (crypto_ecdh_x25519Curve *)v15;
    }
    else
    {
      v9 = c;
      v10 = v15;
    }

    p_crypto_ecdh_PublicKey->curve.data = v9;
    p_crypto_ecdh_PublicKey->publicKey.len = v14;
    p_crypto_ecdh_PublicKey->publicKey.cap = v13;
    p_crypto_ecdh_PublicKey->publicKey.array = v10;
    result._r0 = (crypto_ecdh_PublicKey_0 *)p_crypto_ecdh_PublicKey;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    newLen = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    newLen[1] = 31;
    *newLen = "crypto/ecdh: invalid public key";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = newLen;
  }

  return result;
}
