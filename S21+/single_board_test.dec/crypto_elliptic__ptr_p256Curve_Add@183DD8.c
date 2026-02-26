// crypto/elliptic.(*p256Curve).Add
retval_183DD8 __gostk crypto_elliptic__ptr_p256Curve_Add(
        crypto_elliptic_p256Curve *curve,
        math_big_Int *x1,
        math_big_Int *y1,
        math_big_Int *x2,
        math_big_Int *y2)
{
  int v5; // r10
  int v6; // r1
  crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Add::_param19 **v7; // r1
  int newPoint_low; // r11
  crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Add::_param19 v9; // [sp+4h] [bp-20h] BYREF
  _BYTE v10[12]; // [sp+18h] [bp-Ch]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = *(crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Add::_param19 ***)(v5 + 16);
  if ( v7 )
  {
    if ( &curve == (crypto_elliptic_p256Curve **)*v7 )
    {
      *v7 = &v9;
    }
  }

  newPoint_low = SLOBYTE(curve->nistCurve.newPoint);
  *(_DWORD *)v10 = y2;
  *(retval_1828C0 *)v10 = crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Add(
                            (crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Add::_param19)curve,
                            (math_big_Int *)&crypto_elliptic__dict_nistCurve__ptr_crypto_internal_nistec_P256Point_,
                            x1,
                            y1,
                            x2);
  return *(retval_183DD8 *)&v10[4];
}
