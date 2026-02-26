// crypto/elliptic.(*CurveParams).Add
retval_180084 __gostk crypto_elliptic__ptr_CurveParams_Add(
        crypto_elliptic_CurveParams *curve,
        math_big_Int *x1,
        math_big_Int *y1,
        math_big_Int *x2,
        math_big_Int *y2)
{
  int v5; // r10
  int v6; // r1
  crypto_elliptic_Curve_0 params; // [sp+4h] [bp-2Ch]
  crypto_elliptic_Curve_0 paramsa; // [sp+4h] [bp-2Ch]
  retval_181FD4 v9; // [sp+8h] [bp-28h]
  math_big_Int *x; // [sp+Ch] [bp-24h]
  math_big_Int *v11; // [sp+1Ch] [bp-14h]
  retval_1801F4 v12; // [sp+20h] [bp-10h]
  math_big_Int *z1; // [sp+2Ch] [bp-4h]
  retval_180084 result; // [sp+48h] [bp+18h]

  v6 = *(_DWORD *)(v5 + 8);
  v9 = crypto_elliptic_matchesSpecificCurve(curve);
  if ( v9._r1 )
  {
    result._r0 = (math_big_Int *)((int (__gostk *)(void *, math_big_Int *, math_big_Int *, math_big_Int *, math_big_Int *))v9._r0.tab->Fun[0])(
                                   v9._r0.data,
                                   x1,
                                   y1,
                                   x2,
                                   y2);
    result._r1 = v11;
  }
  else
  {
    params.tab = (internal_abi_ITab *)go_itab__ptr_crypto_elliptic_CurveParams_comma_crypto_elliptic_Curve;
    params.data = curve;
    crypto_elliptic_panicIfNotOnCurve(params, x1, y1);
    paramsa.tab = (internal_abi_ITab *)go_itab__ptr_crypto_elliptic_CurveParams_comma_crypto_elliptic_Curve;
    paramsa.data = curve;
    crypto_elliptic_panicIfNotOnCurve(paramsa, x2, y2);
    z1 = crypto_elliptic_zForAffine(x1, y1);
    x = crypto_elliptic_zForAffine(x2, y2);
    v12 = crypto_elliptic__ptr_CurveParams_addJacobian(curve, x1, y1, z1, x2, y2, x);
    return crypto_elliptic__ptr_CurveParams_affineFromJacobian(curve, v12._r0, v12._r1, v12._r2);
  }

  return result;
}
