// crypto/ecdh.(*nistCurve[*crypto/internal/nistec.P521Point]).ecdh
retval_16F688 __gostk crypto_ecdh__ptr_nistCurve__ptr_crypto_internal_nistec_P521Point__ecdh(
        crypto_ecdh__ptr_nistCurve__ptr_crypto_internal_nistec_P521Point__ecdh::_param12 c,
        crypto_ecdh_PrivateKey_0 *local,
        crypto_ecdh_PublicKey_0 *remote)
{
  int v3; // r10
  int v4; // r1
  crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__ecdh::_param12 **v5; // r1
  crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__ecdh::_param12 v6; // [sp+4h] [bp-24h] BYREF
  _BYTE v7[24]; // [sp+10h] [bp-18h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__ecdh::_param12 ***)(v3 + 16);
  if ( v5 )
  {
    if ( &c == (crypto_ecdh__ptr_nistCurve__ptr_crypto_internal_nistec_P521Point__ecdh::_param12 *)*v5 )
    {
      *v5 = &v6;
    }
  }

  *(_DWORD *)v7 = remote;
  *(retval_16EDF4 *)v7 = crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__ecdh(
                           (crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__ecdh::_param12)c,
                           (crypto_ecdh_PrivateKey_0 *)&crypto_ecdh__dict_nistCurve__ptr_crypto_internal_nistec_P521Point_,
                           (crypto_ecdh_PublicKey_0 *)local);
  return *(retval_16F688 *)&v7[4];
}
