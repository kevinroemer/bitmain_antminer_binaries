// crypto/ecdh.(*nistCurve[*crypto/internal/nistec.P256Point]).privateKeyToPublicKey
crypto_ecdh_PublicKey_0 *__gostk crypto_ecdh__ptr_nistCurve__ptr_crypto_internal_nistec_P256Point__privateKeyToPublicKey(
        crypto_ecdh__ptr_nistCurve__ptr_crypto_internal_nistec_P256Point__privateKeyToPublicKey::_param9 c,
        crypto_ecdh_PrivateKey_0 *key)
{
  int v2; // r10
  int v3; // r1
  crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__privateKeyToPublicKey::_param9 **v4; // r1
  crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__privateKeyToPublicKey::_param9 v5; // [sp+4h] [bp-10h] BYREF
  void *v6; // [sp+Ch] [bp-8h]
  crypto_ecdh_PublicKey_0 *v7; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__privateKeyToPublicKey::_param9 ***)(v2 + 16);
  if ( v4 )
  {
    if ( &c == (crypto_ecdh__ptr_nistCurve__ptr_crypto_internal_nistec_P256Point__privateKeyToPublicKey::_param9 *)*v4 )
    {
      *v4 = &v5;
    }
  }

  v6 = key;
  v6 = crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__privateKeyToPublicKey(
         (crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__privateKeyToPublicKey::_param9)c,
         (crypto_ecdh_PrivateKey_0 *)&crypto_ecdh__dict_nistCurve__ptr_crypto_internal_nistec_P256Point_);
  return v7;
}
