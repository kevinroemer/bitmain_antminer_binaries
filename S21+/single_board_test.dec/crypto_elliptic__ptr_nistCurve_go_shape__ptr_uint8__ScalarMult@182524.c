// crypto/elliptic.(*nistCurve[go.shape.*uint8]).ScalarMult
retval_182524 __gostk crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__ScalarMult(
        crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__ScalarMult::_param24 curve,
        math_big_Int *Bx,
        math_big_Int *By,
        _slice_uint8 scalar)
{
  int v4; // r10
  int v5; // r1
  interface__0 v6; // [sp+4h] [bp-24h]
  interface__0 v7; // [sp+4h] [bp-24h]
  _slice_uint8 x; // [sp+8h] [bp-20h]
  _slice_uint8 scalar_4a; // [sp+14h] [bp-14h]
  internal_abi_ITab *tab; // [sp+24h] [bp-4h]
  retval_182524 scalar_cap; // [sp+44h] [bp+1Ch]
  error_0 scalar_4; // 0:^14.8

  v5 = *(_DWORD *)(v4 + 8);
  scalar_4 = crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__pointFromAffine(
               curve,
               (math_big_Int *)Bx[2].abs.array,
               By).err;
  if ( scalar_4.data )
  {
LABEL_x628:
    v7._type = (internal_abi_Type *)&RTYPE_string;
    v7.data = (void *)&::Bx;
    runtime_gopanic(v7);
  }

  tab = scalar_4.tab;
  x.array = (uint8 *)Bx[2].abs.array;
  *(_QWORD *)&x.len = *(_QWORD *)&scalar.len;
  scalar_4a = crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__normalizeScalar(curve, x);
  (*(void (__gostk **)(internal_abi_ITab *, internal_abi_ITab *, signed __int32, signed __int32))&Bx[1].neg)(
    tab,
    tab,
    scalar_4a.len,
    scalar_4a.cap);
  if ( scalar_4a.cap )
  {
    v6._type = (internal_abi_Type *)&RTYPE_string;
    v6.data = &sCryptoElliptic_64;
    runtime_gopanic(v6);
    goto LABEL_x628;
  }

  scalar_cap._r1 = crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__pointToAffine(
                     curve,
                     (crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__pointToAffine::_param18)Bx[2].abs.array).y;
  return scalar_cap;
}
