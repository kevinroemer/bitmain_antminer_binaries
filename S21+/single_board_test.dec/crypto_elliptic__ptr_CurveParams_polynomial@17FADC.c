// crypto/elliptic.(*CurveParams).polynomial
math_big_Int *__gostk crypto_elliptic__ptr_CurveParams_polynomial(crypto_elliptic_CurveParams *curve, math_big_Int *x)
{
  int v2; // r10
  int v3; // r1
  signed __int32 cap; // r5
  math_big_nat typ; // [sp+4h] [bp-3Ch] BYREF
  math_big_nat v6; // [sp+20h] [bp-20h]
  math_big_Int *x3; // [sp+2Ch] [bp-14h]
  math_big_Int y; // [sp+30h] [bp-10h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  typ.len = (signed __int32)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  x3 = math_big__ptr_Int_Mul((math_big_Int *)typ.len, x, x);
  math_big__ptr_Int_Mul(x3, x3, x);
  y.neg = 0;
  memset(&y.abs, 0, sizeof(y.abs));
  cap = x->abs.cap;
  memset(&typ, 0, sizeof(typ));
  v6 = math_big_nat_shl(typ, x->abs, 1u);
  y.abs = v6;
  y.neg = x->neg;
  math_big__ptr_Int_Add(&y, &y, x);
  math_big__ptr_Int_Sub(x3, x3, &y);
  math_big__ptr_Int_Add(x3, x3, curve->B);
  math_big__ptr_Int_Mod(x3, x3, curve->P);
  return x3;
}
