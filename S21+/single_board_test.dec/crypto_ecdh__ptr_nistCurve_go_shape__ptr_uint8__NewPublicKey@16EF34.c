// crypto/ecdh.(*nistCurve[go.shape.*uint8]).NewPublicKey
retval_16EF34 __gostk crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__NewPublicKey(
        crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__NewPublicKey::_param11 c,
        _slice_uint8 key)
{
  crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__NewPublicKey::_param11 *v2; // r8
  int v3; // r10
  int v4; // r1
  crypto_ecdh_PublicKey *p_crypto_ecdh_PublicKey; // r0
  void (***v6)(void); // r2
  uint8 *array; // r3
  _DWORD *newLen; // [sp+8h] [bp-2Ch]
  runtime_slice v9; // [sp+18h] [bp-1Ch]
  internal_abi_ITab *k; // [sp+2Ch] [bp-8h]
  retval_16EF34 key_cap; // [sp+48h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( key.cap && *(_BYTE *)key.len == 4 )
  {
    v9 = runtime_growslice(&internal_godebug_stderr, key.cap, 0, key.cap, (internal_abi_Type *)&RTYPE_uint8);
    runtime_memmove();
    p_crypto_ecdh_PublicKey = (crypto_ecdh_PublicKey *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_ecdh_PublicKey);
    p_crypto_ecdh_PublicKey->curve.tab = *((void **)key.array + 16);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v6 = (void (***)(void))c;
      *v2 = c;
      array = (uint8 *)v9.array;
      v2[1] = (crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__NewPublicKey::_param11)v9.array;
    }
    else
    {
      v6 = (void (***)(void))c;
      array = (uint8 *)v9.array;
    }

    k = (internal_abi_ITab *)p_crypto_ecdh_PublicKey;
    p_crypto_ecdh_PublicKey->curve.data = v6;
    p_crypto_ecdh_PublicKey->publicKey.len = v9.len;
    p_crypto_ecdh_PublicKey->publicKey.cap = v9.cap;
    p_crypto_ecdh_PublicKey->publicKey.array = array;
    (*v6[2])();
    (*((void (**)(void))key.array + 2))();
    if ( v9.array )
    {
      key_cap._r1.tab = nullptr;
      key_cap._r1.data = v9.array;
    }
    else
    {
      key_cap._r1.tab = k;
      key_cap._r1.data = nullptr;
    }
  }
  else
  {
    newLen = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    newLen[1] = 31;
    *newLen = "crypto/ecdh: invalid public key";
    key_cap._r1.tab = nullptr;
    key_cap._r1.data = go_itab__ptr_errors_errorString_comma_error;
  }

  return key_cap;
}
