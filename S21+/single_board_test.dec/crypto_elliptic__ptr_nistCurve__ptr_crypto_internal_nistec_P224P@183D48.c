// crypto/elliptic.(*nistCurve[*crypto/internal/nistec.P224Point]).IsOnCurve
bool __gostk crypto_elliptic__ptr_nistCurve__ptr_crypto_internal_nistec_P224Point__IsOnCurve(
        crypto_elliptic__ptr_nistCurve__ptr_crypto_internal_nistec_P224Point__IsOnCurve::_param14 curve,
        math_big_Int *x,
        math_big_Int *y)
{
  int v3; // r10
  int v4; // r1
  crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__IsOnCurve::_param14 **v5; // r1
  crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__IsOnCurve::_param14 v6; // [sp+4h] [bp-14h] BYREF
  math_big_Int *v7; // [sp+10h] [bp-8h]
  bool v8; // [sp+14h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__IsOnCurve::_param14 ***)(v3 + 16);
  if ( v5 )
  {
    if ( &curve == (crypto_elliptic__ptr_nistCurve__ptr_crypto_internal_nistec_P224Point__IsOnCurve::_param14 *)*v5 )
    {
      *v5 = &v6;
    }
  }

  v7 = y;
  LOBYTE(v7) = crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__IsOnCurve(
                 (crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__IsOnCurve::_param14)curve,
                 (math_big_Int *)&crypto_elliptic__dict_nistCurve__ptr_crypto_internal_nistec_P224Point_,
                 x);
  return v8;
}
