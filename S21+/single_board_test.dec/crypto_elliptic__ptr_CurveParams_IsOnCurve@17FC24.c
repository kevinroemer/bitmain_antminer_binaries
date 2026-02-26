// crypto/elliptic.(*CurveParams).IsOnCurve
bool __gostk crypto_elliptic__ptr_CurveParams_IsOnCurve(
        crypto_elliptic_CurveParams *curve,
        math_big_Int *x,
        math_big_Int *y)
{
  int v3; // r10
  int v4; // r1
  int v5; // r1
  int v7; // r2
  retval_181FD4 v8; // [sp+8h] [bp-20h]
  math_big_Int *v9; // [sp+Ch] [bp-1Ch]
  math_big_Int *y2; // [sp+14h] [bp-14h]
  math_big_Int z; // [sp+18h] [bp-10h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v8 = crypto_elliptic_matchesSpecificCurve(curve);
  if ( v8._r1 )
  {
    return ((int (__gostk *)(void *, math_big_Int *, math_big_Int *))v8._r0.tab[1].Type)(v8._r0.data, x, y);
  }

  if ( x->abs.len )
  {
    if ( x->neg )
    {
      v5 = -1;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }

  if ( v5 < 0 || math_big__ptr_Int_Cmp(x, curve->P) >= 0 )
  {
    return 0;
  }

  if ( y->abs.len )
  {
    v7 = y->neg ? -1 : 1;
  }
  else
  {
    v7 = 0;
  }

  if ( v7 < 0 || math_big__ptr_Int_Cmp(y, curve->P) >= 0 )
  {
    return 0;
  }

  z.neg = 0;
  memset(&z.abs, 0, sizeof(z.abs));
  y2 = math_big__ptr_Int_Mul(&z, y, y);
  math_big__ptr_Int_Mod(y2, y2, curve->P);
  v9 = crypto_elliptic__ptr_CurveParams_polynomial(curve, x);
  return math_big__ptr_Int_Cmp(v9, y2) == 0;
}
