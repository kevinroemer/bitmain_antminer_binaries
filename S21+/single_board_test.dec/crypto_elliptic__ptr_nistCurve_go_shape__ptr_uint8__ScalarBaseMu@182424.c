// crypto/elliptic.(*nistCurve[go.shape.*uint8]).ScalarBaseMult
retval_182424 __gostk crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__ScalarBaseMult(
        crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__ScalarBaseMult::_param26 curve,
        _slice_uint8 scalar)
{
  int v2; // r10
  int v3; // r1
  interface__0 v4; // [sp+4h] [bp-2Ch]
  _slice_uint8 scalara; // [sp+8h] [bp-28h]
  _slice_uint8 v6; // [sp+14h] [bp-1Ch]
  retval_182424 scalar_cap; // [sp+44h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  scalara.array = *((uint8 **)scalar.array + 10);
  *(_QWORD *)&scalara.len = *(_QWORD *)&scalar.len;
  v6 = crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__normalizeScalar(curve, scalara);
  (*curve->newPoint)();
  (*((void (**)(void))scalar.array + 5))();
  if ( v6.len )
  {
    v4._type = (internal_abi_Type *)&RTYPE_string;
    v4.data = &sCryptoElliptic_64;
    runtime_gopanic(v4);
  }

  scalar_cap._r1 = crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__pointToAffine(
                     curve,
                     (crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__pointToAffine::_param18)*((_DWORD *)scalar.array
                                                                                                  + 10)).y;
  return scalar_cap;
}
