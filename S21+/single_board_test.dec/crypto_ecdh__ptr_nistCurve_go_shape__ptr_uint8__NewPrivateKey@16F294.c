// crypto/ecdh.(*nistCurve[go.shape.*uint8]).NewPrivateKey
retval_16F294 __gostk crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__NewPrivateKey(
        crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__NewPrivateKey::_param8 c,
        _slice_uint8 key)
{
  crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__NewPrivateKey::_param8 *v2; // r8
  int v3; // r10
  int v4; // r1
  signed __int32 v5; // r4
  char v6; // r5
  char v7; // r6
  signed __int32 v8; // r4
  internal_godebug_runtimeStderr *array; // r1
  int cap; // r2
  int len; // r3
  crypto_ecdh_PrivateKey *p_crypto_ecdh_PrivateKey; // r0
  crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__NewPrivateKey::_param8 v13; // r1
  uint8 *v14; // r2
  _slice_uint8 typ; // [sp+4h] [bp-2Ch]
  _DWORD *newLen; // [sp+8h] [bp-28h]
  _slice_uint8 b_8; // [sp+18h] [bp-18h]
  signed __int32 v18; // [sp+24h] [bp-Ch]
  signed __int32 v19; // [sp+28h] [bp-8h]
  uint8 *v20; // [sp+2Ch] [bp-4h]
  retval_16F294 key_cap; // [sp+44h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( key.cap == c->scalarOrder.len )
  {
    v5 = 0;
    v6 = 0;
    while ( key.cap > v5 )
    {
      v7 = *(_BYTE *)(key.len + v5++);
      v6 |= v7;
    }

    if ( v6
      && (v8 = c->scalarOrder.cap,
          typ.array = (uint8 *)key.len,
          *(_QWORD *)&typ.len = __PAIR64__((unsigned int)key_cap._r0, key.cap),
          crypto_ecdh_isLess(typ, c->scalarOrder)) )
    {
      if ( key.cap )
      {
        b_8 = (_slice_uint8)runtime_growslice(
                              &internal_godebug_stderr,
                              key.cap,
                              0,
                              key.cap,
                              (internal_abi_Type *)&RTYPE_uint8);
        cap = b_8.cap;
        len = b_8.len;
        array = (internal_godebug_runtimeStderr *)b_8.array;
      }
      else
      {
        array = &internal_godebug_stderr;
        cap = 0;
        len = 0;
      }

      v19 = cap;
      v18 = len;
      v20 = (uint8 *)array;
      runtime_memmove();
      p_crypto_ecdh_PrivateKey = (crypto_ecdh_PrivateKey *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_ecdh_PrivateKey);
      p_crypto_ecdh_PrivateKey->curve.tab = *((void **)key.array + 14);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v13 = c;
        *v2 = c;
        v14 = v20;
        v2[1] = (crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__NewPrivateKey::_param8)v20;
      }
      else
      {
        v13 = c;
        v14 = v20;
      }

      p_crypto_ecdh_PrivateKey->curve.data = v13;
      p_crypto_ecdh_PrivateKey->privateKey.len = v18;
      p_crypto_ecdh_PrivateKey->privateKey.cap = v19;
      p_crypto_ecdh_PrivateKey->privateKey.array = v14;
      key_cap._r1.tab = (internal_abi_ITab *)p_crypto_ecdh_PrivateKey;
      key_cap._r1.data = nullptr;
    }
    else
    {
      key_cap._r1.tab = nullptr;
      key_cap._r1.data = crypto_ecdh_errInvalidPrivateKey.tab;
    }
  }
  else
  {
    newLen = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    newLen[1] = 37;
    *newLen = "crypto/ecdh: invalid private key size";
    key_cap._r1.tab = nullptr;
    key_cap._r1.data = go_itab__ptr_errors_errorString_comma_error;
  }

  return key_cap;
}
