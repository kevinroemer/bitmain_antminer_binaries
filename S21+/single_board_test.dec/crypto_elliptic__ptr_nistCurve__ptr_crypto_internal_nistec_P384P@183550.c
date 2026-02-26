// crypto/elliptic.(*nistCurve[*crypto/internal/nistec.P384Point]).Unmarshal
// local variable allocation has failed, the output may be wrong!
retval_183550 __gostk crypto_elliptic__ptr_nistCurve__ptr_crypto_internal_nistec_P384Point__Unmarshal(
        crypto_elliptic__ptr_nistCurve__ptr_crypto_internal_nistec_P384Point__Unmarshal::_param30 curve,
        _slice_uint8 data)
{
  int v2; // r10
  int v3; // r1
  crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Unmarshal::_param30 **v4; // r1
  crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Unmarshal::_param30 v5; // [sp+4h] [bp-1Ch] BYREF
  _slice_uint8 dataa; // [sp+8h] [bp-18h]
  _BYTE v7[12]; // [sp+14h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Unmarshal::_param30 ***)(v2 + 16);
  if ( v4 )
  {
    if ( &curve == (crypto_elliptic__ptr_nistCurve__ptr_crypto_internal_nistec_P384Point__Unmarshal::_param30 *)*v4 )
    {
      *v4 = &v5;
    }
  }

  dataa.array = (uint8 *)&crypto_elliptic__dict_nistCurve__ptr_crypto_internal_nistec_P384Point_;
  dataa.len = (signed __int32)data.array;
  dataa.cap = data.len;
  *(_DWORD *)v7 = data.cap;
  *(retval_1821B8 *)v7 = crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Unmarshal(
                           (crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Unmarshal::_param30)curve,
                           dataa);
  return *(retval_183550 *)&v7[4];
}
