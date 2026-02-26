// crypto/elliptic.matchesSpecificCurve
retval_181FD4 __gostk crypto_elliptic_matchesSpecificCurve(crypto_elliptic_CurveParams *params)
{
  int v1; // r10
  int v2; // r1
  int i; // r0
  crypto_elliptic_CurveParams *v4; // [sp+8h] [bp-30h]
  internal_abi_ITab *c_tab; // [sp+Ch] [bp-2Ch]
  int v6; // [sp+10h] [bp-28h]
  void *v7; // [sp+14h] [bp-24h]
  _DWORD v8[8]; // [sp+18h] [bp-20h] BYREF
  retval_181FD4 result; // [sp+40h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB0)(0, v8);
  v8[0] = go_itab__ptr_crypto_elliptic_nistCurve__ptr_crypto_internal_nistec_P224Point__comma_crypto_elliptic_Curve;
  v8[1] = crypto_elliptic_p224;
  v8[2] = go_itab__ptr_crypto_elliptic_p256Curve_comma_crypto_elliptic_Curve;
  v8[3] = crypto_elliptic_p256;
  v8[4] = go_itab__ptr_crypto_elliptic_nistCurve__ptr_crypto_internal_nistec_P384Point__comma_crypto_elliptic_Curve;
  v8[5] = crypto_elliptic_p384;
  v8[6] = go_itab__ptr_crypto_elliptic_nistCurve__ptr_crypto_internal_nistec_P521Point__comma_crypto_elliptic_Curve;
  v8[7] = crypto_elliptic_p521;
  for ( i = 0; i < 4; i = v6 + 1 )
  {
    v6 = i;
    c_tab = (internal_abi_ITab *)v8[2 * i];
    v7 = (void *)v8[2 * i + 1];
    ((void (*)(void))c_tab[1].Hash)();
    if ( params == v4 )
    {
      result._r0.tab = c_tab;
      result._r0.data = v7;
      result._r1 = 1;
      return result;
    }
  }

  result._r0.tab = nullptr;
  result._r0.data = nullptr;
  result._r1 = 0;
  return result;
}
