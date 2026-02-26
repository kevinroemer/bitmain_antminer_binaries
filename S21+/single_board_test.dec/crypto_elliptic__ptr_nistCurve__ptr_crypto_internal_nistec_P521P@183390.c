// crypto/elliptic.(*nistCurve[*crypto/internal/nistec.P521Point]).ScalarMult
retval_183390 __gostk crypto_elliptic__ptr_nistCurve__ptr_crypto_internal_nistec_P521Point__ScalarMult(
        crypto_elliptic__ptr_nistCurve__ptr_crypto_internal_nistec_P521Point__ScalarMult::_param24 curve,
        math_big_Int *Bx,
        math_big_Int *By,
        _slice_uint8 scalar)
{
  int v4; // r10
  int v5; // r1
  crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__ScalarMult::_param24 **v6; // r1
  crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__ScalarMult::_param24 v7; // [sp+4h] [bp-24h] BYREF
  _slice_uint8 scalara; // [sp+10h] [bp-18h]
  _BYTE v9[12]; // [sp+1Ch] [bp-Ch]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = *(crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__ScalarMult::_param24 ***)(v4 + 16);
  if ( v6 )
  {
    if ( &curve == (crypto_elliptic__ptr_nistCurve__ptr_crypto_internal_nistec_P521Point__ScalarMult::_param24 *)*v6 )
    {
      *v6 = &v7;
    }
  }

  scalara.array = (uint8 *)By;
  scalara.len = (signed __int32)scalar.array;
  scalara.cap = scalar.len;
  *(_DWORD *)v9 = scalar.cap;
  *(retval_182524 *)v9 = crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__ScalarMult(
                           (crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__ScalarMult::_param24)curve,
                           (math_big_Int *)&crypto_elliptic__dict_nistCurve__ptr_crypto_internal_nistec_P521Point_,
                           Bx,
                           scalara);
  return *(retval_183390 *)&v9[4];
}
