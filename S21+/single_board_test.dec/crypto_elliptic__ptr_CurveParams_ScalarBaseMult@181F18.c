// crypto/elliptic.(*CurveParams).ScalarBaseMult
retval_181F18 __gostk crypto_elliptic__ptr_CurveParams_ScalarBaseMult(
        crypto_elliptic_CurveParams *curve,
        _slice_uint8 k)
{
  int v2; // r10
  int v3; // r1
  retval_181FD4 Bx; // [sp+8h] [bp-1Ch]
  math_big_Int *k_8; // [sp+18h] [bp-Ch]
  retval_181F18 result; // [sp+38h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  Bx = crypto_elliptic_matchesSpecificCurve(curve);
  if ( !Bx._r1 )
  {
    return crypto_elliptic__ptr_CurveParams_ScalarMult(curve, curve->Gx, curve->Gy, k);
  }

  result._r0 = (math_big_Int *)((int (__gostk *)(void *, uint8 *, signed __int32, signed __int32))Bx._r0.tab[1].Fun[0])(
                                 Bx._r0.data,
                                 k.array,
                                 k.len,
                                 k.cap);
  result._r1 = k_8;
  return result;
}
