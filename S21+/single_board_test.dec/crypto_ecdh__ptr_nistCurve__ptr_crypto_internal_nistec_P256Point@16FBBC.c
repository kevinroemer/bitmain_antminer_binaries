// crypto/ecdh.(*nistCurve[*crypto/internal/nistec.P256Point]).NewPublicKey
retval_16FBBC __gostk crypto_ecdh__ptr_nistCurve__ptr_crypto_internal_nistec_P256Point__NewPublicKey(
        crypto_ecdh__ptr_nistCurve__ptr_crypto_internal_nistec_P256Point__NewPublicKey::_param11 c,
        _slice_uint8 key)
{
  int v2; // r10
  int v3; // r1
  crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__NewPublicKey::_param11 **v4; // r1
  crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__NewPublicKey::_param11 v5; // [sp+4h] [bp-20h] BYREF
  _slice_uint8 keya; // [sp+8h] [bp-1Ch]
  __int128 v7; // [sp+14h] [bp-10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__NewPublicKey::_param11 ***)(v2 + 16);
  if ( v4 )
  {
    if ( &c == (crypto_ecdh__ptr_nistCurve__ptr_crypto_internal_nistec_P256Point__NewPublicKey::_param11 *)*v4 )
    {
      *v4 = &v5;
    }
  }

  keya.array = (uint8 *)&crypto_ecdh__dict_nistCurve__ptr_crypto_internal_nistec_P256Point_;
  keya.len = (signed __int32)key.array;
  keya.cap = key.len;
  LODWORD(v7) = key.cap;
  *(retval_16EF34 *)&v7 = crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__NewPublicKey(
                            (crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__NewPublicKey::_param11)c,
                            keya);
  return *(retval_16FBBC *)((char *)&v7 + 4);
}
