// crypto/elliptic.(*p256Curve).Params
crypto_elliptic_CurveParams *__gostk crypto_elliptic__ptr_p256Curve_Params(crypto_elliptic_p256Curve *curve)
{
  return curve->nistCurve.params;
}
