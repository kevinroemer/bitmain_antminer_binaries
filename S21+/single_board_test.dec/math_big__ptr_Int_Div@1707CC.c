// math/big.(*Int).Div
math_big_Int *__gostk math_big__ptr_Int_Div(math_big_Int *z, math_big_Int *x, math_big_Int *y)
{
  int v3; // r10
  int v4; // r1
  bool y_neg; // [sp+1Fh] [bp-11h]
  math_big_Int r; // [sp+20h] [bp-10h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  y_neg = y->neg;
  r.neg = 0;
  memset(&r.abs, 0, sizeof(r.abs));
  math_big__ptr_Int_QuoRem(z, x, y, &r);
  if ( r.neg )
  {
    if ( y_neg )
    {
      math_big__ptr_Int_Add(z, z, math_big_intOne);
    }
    else
    {
      math_big__ptr_Int_Sub(z, z, math_big_intOne);
    }
  }

  return z;
}
