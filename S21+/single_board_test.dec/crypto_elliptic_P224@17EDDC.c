// crypto/elliptic.P224
crypto_elliptic_Curve_0 __gostk crypto_elliptic_P224()
{
  int v0; // r10
  int v1; // r1
  crypto_elliptic_Curve_0 result; // [sp+10h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  sync__ptr_Once_Do(&crypto_elliptic_initonce, (func)&off_3233A4);
  result.tab = (internal_abi_ITab *)go_itab__ptr_crypto_elliptic_nistCurve__ptr_crypto_internal_nistec_P224Point__comma_crypto_elliptic_Curve;
  result.data = crypto_elliptic_p224;
  return result;
}
