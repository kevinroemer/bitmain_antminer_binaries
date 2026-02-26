// crypto/elliptic.(*nistCurve[go.shape.*uint8]).Add
retval_1828C0 __gostk crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Add(
        crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__Add::_param19 curve,
        math_big_Int *x1,
        math_big_Int *y1,
        math_big_Int *x2,
        math_big_Int *y2)
{
  int v5; // r10
  int v6; // r1
  interface__0 v7; // [sp+4h] [bp-20h]
  interface__0 v8; // [sp+4h] [bp-20h]
  internal_abi_ITab *p1; // [sp+20h] [bp-4h]
  retval_1828C0 y2a; // [sp+3Ch] [bp+18h]
  error_0 err; // 0:^14.8
  error_0 v12; // 0:^14.8

  v6 = *(_DWORD *)(v5 + 8);
  err = crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__pointFromAffine(curve, (math_big_Int *)x1[1].abs.cap, y1).err;
  if ( err.data )
  {
LABEL_x9AC:
    v8._type = (internal_abi_Type *)&RTYPE_string;
    v8.data = &Bx.abs.len;
    runtime_gopanic(v8);
  }

  p1 = err.tab;
  v12 = crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__pointFromAffine(curve, (math_big_Int *)x1[1].abs.cap, y2).err;
  if ( v12.data )
  {
    v7._type = (internal_abi_Type *)&RTYPE_string;
    v7.data = &Bx.abs.len;
    runtime_gopanic(v7);
    goto LABEL_x9AC;
  }

  ((void (__gostk *)(internal_abi_ITab *, internal_abi_ITab *, internal_abi_ITab *))x1->abs.len)(p1, p1, v12.tab);
  y2a._r1 = crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__pointToAffine(
              curve,
              (crypto_elliptic__ptr_nistCurve_go_shape__ptr_uint8__pointToAffine::_param18)x1[1].abs.cap).y;
  return y2a;
}
