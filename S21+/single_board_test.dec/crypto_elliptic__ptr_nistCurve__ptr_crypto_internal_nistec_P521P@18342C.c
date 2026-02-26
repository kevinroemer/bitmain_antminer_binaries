// crypto/elliptic.(*nistCurve[*crypto/internal/nistec.P521Point]).Add
retval_18342C __gostk crypto_elliptic__ptr_nistCurve__ptr_crypto_internal_nistec_P521Point__Add(
        crypto_elliptic__ptr_nistCurve__ptr_crypto_internal_nistec_P521Point__Add::_param19 curve,
        math_big_Int *x1,
        math_big_Int *y1,
        math_big_Int *x2,
        math_big_Int *y2)
{
  int v5; // r10
  int v6; // r1
  crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Add::_param19 **v7; // r1
  crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Add::_param19 v8; // [sp+4h] [bp-20h] BYREF
  _BYTE v9[12]; // [sp+18h] [bp-Ch]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = *(crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Add::_param19 ***)(v5 + 16);
  if ( v7 )
  {
    if ( &curve == (crypto_elliptic__ptr_nistCurve__ptr_crypto_internal_nistec_P521Point__Add::_param19 *)*v7 )
    {
      *v7 = &v8;
    }
  }

  *(_DWORD *)v9 = y2;
  *(retval_1828C0 *)v9 = crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Add(
                           (crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Add::_param19)curve,
                           (math_big_Int *)&crypto_elliptic__dict_nistCurve__ptr_crypto_internal_nistec_P521Point_,
                           x1,
                           y1,
                           x2);
  return *(retval_18342C *)&v9[4];
}
