// crypto/elliptic.(*p256Curve).Unmarshal
// local variable allocation has failed, the output may be wrong!
retval_184030 __gostk crypto_elliptic__ptr_p256Curve_Unmarshal(crypto_elliptic_p256Curve *curve, _slice_uint8 data)
{
  int v2; // r10
  int v3; // r1
  crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Unmarshal::_param30 **v4; // r1
  int newPoint_low; // r11
  crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Unmarshal::_param30 v6; // [sp+4h] [bp-1Ch] BYREF
  _slice_uint8 dataa; // [sp+8h] [bp-18h]
  _BYTE v8[12]; // [sp+14h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Unmarshal::_param30 ***)(v2 + 16);
  if ( v4 )
  {
    if ( &curve == (crypto_elliptic_p256Curve **)*v4 )
    {
      *v4 = &v6;
    }
  }

  newPoint_low = SLOBYTE(curve->nistCurve.newPoint);
  dataa.array = (uint8 *)&crypto_elliptic__dict_nistCurve__ptr_crypto_internal_nistec_P256Point_;
  dataa.len = (signed __int32)data.array;
  dataa.cap = data.len;
  *(_DWORD *)v8 = data.cap;
  *(retval_1821B8 *)v8 = crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Unmarshal(
                           (crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Unmarshal::_param30)curve,
                           dataa);
  return *(retval_184030 *)&v8[4];
}
