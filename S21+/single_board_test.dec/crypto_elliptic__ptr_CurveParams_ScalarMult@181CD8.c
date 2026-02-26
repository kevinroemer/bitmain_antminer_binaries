// crypto/elliptic.(*CurveParams).ScalarMult
// local variable allocation has failed, the output may be wrong!
retval_181CD8 __gostk crypto_elliptic__ptr_CurveParams_ScalarMult(
        crypto_elliptic_CurveParams *curve,
        math_big_Int *Bx,
        math_big_Int *By,
        _slice_uint8 k)
{
  int v4; // r10
  int v5; // r1
  signed __int32 v6; // r3
  signed __int32 len; // r1
  crypto_elliptic_CurveParams *v8; // r2
  uint8 *array; // r4
  math_big_Int *v10; // r5
  math_big_Int *v11; // r6
  math_big_Int *v12; // r7
  uint8 v13; // r8
  int v14; // r9
  uint8 v15; // r0
  math_big_Int *r0; // r2
  math_big_Int *r1; // r3
  math_big_Int *r2; // r4
  crypto_elliptic_CurveParams *params; // [sp+4h] [bp-78h] OVERLAPPED
  retval_181FD4 v20; // [sp+8h] [bp-74h]
  int64 v21; // [sp+8h] [bp-74h] OVERLAPPED
  retval_18149C x2; // [sp+14h] [bp-68h]
  math_big_Int *v23; // [sp+20h] [bp-5Ch]
  retval_1801F4 v24; // [sp+20h] [bp-5Ch]
  signed __int32 v25; // [sp+34h] [bp-48h]
  math_big_Int *Bz; // [sp+38h] [bp-44h]
  math_big_Int v27; // [sp+3Ch] [bp-40h] BYREF
  math_big_Int v28; // [sp+4Ch] [bp-30h] BYREF
  math_big_Int v29; // [sp+5Ch] [bp-20h] BYREF
  math_big_Int v30; // [sp+6Ch] [bp-10h] BYREF
  retval_181CD8 result; // [sp+98h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  v20 = crypto_elliptic_matchesSpecificCurve(curve);
  if ( v20._r1 )
  {
    result._r0 = (math_big_Int *)((int (__gostk *)(void *, math_big_Int *, math_big_Int *, uint8 *, signed __int32, signed __int32))v20._r0.tab[2].Inter)(
                                   v20._r0.data,
                                   Bx,
                                   By,
                                   k.array,
                                   k.len,
                                   k.cap);
    result._r1 = v23;
  }
  else
  {
    params = (crypto_elliptic_CurveParams *)go_itab__ptr_crypto_elliptic_CurveParams_comma_crypto_elliptic_Curve;
    v21 = __PAIR64__((unsigned int)Bx, (unsigned int)curve);
    crypto_elliptic_panicIfNotOnCurve(*(crypto_elliptic_Curve_0 *)&params, Bx, By);
    v30.neg = 0;
    memset(&v30.abs, 0, sizeof(v30.abs));
    Bz = math_big__ptr_Int_SetInt64(&v30, 1);
    v29.neg = 0;
    memset(&v29.abs, 0, sizeof(v29.abs));
    v6 = 0;
    v28.neg = 0;
    memset(&v28.abs, 0, sizeof(v28.abs));
    v27.neg = 0;
    memset(&v27.abs, 0, sizeof(v27.abs));
    len = k.len;
    v8 = curve;
    array = k.array;
    v10 = &v27;
    v11 = &v28;
    v12 = &v29;
    while ( len > v6 )
    {
      v25 = v6;
      v13 = array[v6];
      v14 = 0;
      while ( v14 < 8 )
      {
        x2 = crypto_elliptic__ptr_CurveParams_doubleJacobian(v8, v12, v11, v10);
        v15 = v13;
        r0 = x2._r0;
        r1 = x2._r1;
        r2 = x2._r2;
        if ( (v13 & 0x80) != 0 )
        {
          v24 = crypto_elliptic__ptr_CurveParams_addJacobian(curve, Bx, By, Bz, x2._r0, x2._r1, x2._r2);
          r0 = v24._r0;
          r1 = v24._r1;
          r2 = v24._r2;
          v15 = v13;
        }

        ++v14;
        v13 = 2 * v15;
        len = k.len;
        v10 = r2;
        v11 = r1;
        v12 = r0;
        v8 = curve;
        v6 = v25;
        array = k.array;
      }

      ++v6;
    }

    return crypto_elliptic__ptr_CurveParams_affineFromJacobian(v8, v12, v11, v10);
  }

  return result;
}
