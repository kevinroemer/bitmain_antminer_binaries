// crypto/ecdh.(*nistCurve[go.shape.*uint8]).privateKeyToPublicKey
crypto_ecdh_PublicKey_0 *__gostk crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__privateKeyToPublicKey(
        crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__privateKeyToPublicKey::_param9 c,
        crypto_ecdh_PrivateKey_0 *key)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  crypto_ecdh_PublicKey *p_crypto_ecdh_PublicKey; // r0
  void *data; // r1
  uint8 *v7; // r2
  interface__0 tab; // [sp+4h] [bp-28h]
  interface__0 taba; // [sp+4h] [bp-28h]
  interface__0 tabb; // [sp+4h] [bp-28h]
  uint8 *x; // [sp+8h] [bp-24h]
  int v13; // [sp+18h] [bp-14h]
  crypto_ecdh_PublicKey_0 *keya; // [sp+38h] [bp+Ch]
  _slice_uint8 y; // 0:^8.12

  v4 = *(_DWORD *)(v3 + 8);
  crypto_internal_boring_sig_StandardCrypto();
  if ( key[1].boring != (crypto_internal_boring_PrivateKeyECDH *)keya->curve.tab
    || !runtime_ifaceeq(keya->curve.tab, keya->curve.data, c) )
  {
LABEL_x254:
    tabb._type = (internal_abi_Type *)&RTYPE_string;
    tabb.data = (void *)&::key;
    runtime_gopanic(tabb);
  }

  (*c->newPoint)();
  y = keya->publicKey;
  ((void (*)(void))key->curve.tab)();
  if ( v13 )
  {
LABEL_x240:
    taba._type = (internal_abi_Type *)&RTYPE_string;
    taba.data = &::key.privateKey;
    runtime_gopanic(taba);
    goto LABEL_x254;
  }

  x = (uint8 *)((int (__gostk *)())key->curve.data)();
  if ( y.len == 1 )
  {
    tab._type = (internal_abi_Type *)&RTYPE_string;
    tab.data = &::key.privateKey.cap;
    runtime_gopanic(tab);
    goto LABEL_x240;
  }

  p_crypto_ecdh_PublicKey = (crypto_ecdh_PublicKey *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_ecdh_PublicKey);
  data = keya->curve.data;
  p_crypto_ecdh_PublicKey->curve.tab = keya->curve.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = data;
    v7 = x;
    v2[1] = x;
  }
  else
  {
    v7 = x;
  }

  p_crypto_ecdh_PublicKey->curve.data = data;
  p_crypto_ecdh_PublicKey->publicKey.len = y.len;
  p_crypto_ecdh_PublicKey->publicKey.cap = y.cap;
  p_crypto_ecdh_PublicKey->publicKey.array = v7;
  return keya;
}
