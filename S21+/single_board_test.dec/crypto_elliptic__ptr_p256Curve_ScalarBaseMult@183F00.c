// crypto/elliptic.(*p256Curve).ScalarBaseMult
retval_183F00 __gostk crypto_elliptic__ptr_p256Curve_ScalarBaseMult(
        crypto_elliptic_p256Curve *curve,
        _slice_uint8 scalar)
{
  int v2; // r10
  int v3; // r1
  crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__ScalarBaseMult::_param26 **v4; // r1
  int newPoint_low; // r11
  crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__ScalarBaseMult::_param26 v6; // [sp+4h] [bp-1Ch] BYREF
  _slice_uint8 scalara; // [sp+8h] [bp-18h]
  _BYTE v8[12]; // [sp+14h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__ScalarBaseMult::_param26 ***)(v2 + 16);
  if ( v4 )
  {
    if ( &curve == (crypto_elliptic_p256Curve **)*v4 )
    {
      *v4 = &v6;
    }
  }

  newPoint_low = SLOBYTE(curve->nistCurve.newPoint);
  scalara.array = (uint8 *)&crypto_elliptic__dict_nistCurve__ptr_crypto_internal_nistec_P256Point_;
  scalara.len = (signed __int32)scalar.array;
  scalara.cap = scalar.len;
  *(_DWORD *)v8 = scalar.cap;
  *(retval_182424 *)v8 = crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__ScalarBaseMult(
                           (crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__ScalarBaseMult::_param26)curve,
                           scalara);
  return *(retval_183F00 *)&v8[4];
}
