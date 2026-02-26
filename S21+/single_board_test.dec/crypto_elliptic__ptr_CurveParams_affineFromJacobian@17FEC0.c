// crypto/elliptic.(*CurveParams).affineFromJacobian
retval_17FEC0 __gostk crypto_elliptic__ptr_CurveParams_affineFromJacobian(
        crypto_elliptic_CurveParams *curve,
        math_big_Int *x,
        math_big_Int *y,
        math_big_Int *z)
{
  int v4; // r10
  int v5; // r1
  int v6; // r1
  math_big_Int *g; // [sp+8h] [bp-3Ch]
  math_big_Int *ga; // [sp+8h] [bp-3Ch]
  math_big_Int *zinvsq; // [sp+14h] [bp-30h]
  math_big_Int *zinv; // [sp+18h] [bp-2Ch]
  math_big_Int *v11; // [sp+1Ch] [bp-28h]
  math_big_Int *v12; // [sp+20h] [bp-24h]
  math_big_Int v13; // [sp+24h] [bp-20h] BYREF
  math_big_Int v14; // [sp+34h] [bp-10h] BYREF
  retval_17FEC0 xOut; // [sp+58h] [bp+14h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( z->abs.len )
  {
    if ( z->neg )
    {
      v6 = -1;
    }
    else
    {
      v6 = 1;
    }
  }
  else
  {
    v6 = 0;
  }

  if ( v6 )
  {
    v14.neg = 0;
    memset(&v14.abs, 0, sizeof(v14.abs));
    zinv = math_big__ptr_Int_ModInverse(&v14, z, curve->P);
    v13.neg = 0;
    memset(&v13.abs, 0, sizeof(v13.abs));
    zinvsq = math_big__ptr_Int_Mul(&v13, zinv, zinv);
    g = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
    v12 = math_big__ptr_Int_Mul(g, x, zinvsq);
    math_big__ptr_Int_Mod(v12, v12, curve->P);
    math_big__ptr_Int_Mul(zinvsq, zinvsq, zinv);
    ga = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
    v11 = math_big__ptr_Int_Mul(ga, y, zinvsq);
    math_big__ptr_Int_Mod(v11, v11, curve->P);
    xOut.xOut = v12;
    xOut.yOut = v11;
  }
  else
  {
    xOut.xOut = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
    xOut.yOut = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  }

  return xOut;
}
