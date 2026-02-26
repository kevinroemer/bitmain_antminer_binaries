// crypto/elliptic.zForAffine
math_big_Int *__gostk crypto_elliptic_zForAffine(math_big_Int *x, math_big_Int *y)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  math_big_Int *v5; // r1
  int v6; // r0
  math_big_Int *p_math_big_Int; // [sp+8h] [bp-10h]
  math_big_Int *z; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  p_math_big_Int = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  if ( x->abs.len )
  {
    if ( x->neg )
    {
      v4 = -1;
    }
    else
    {
      v4 = 1;
    }
  }
  else
  {
    v4 = 0;
  }

  v5 = p_math_big_Int;
  if ( v4 || (y->abs.len ? (!y->neg ? (v6 = 1) : (v6 = -1)) : (v6 = 0), v6) )
  {
    z = p_math_big_Int;
    math_big__ptr_Int_SetInt64(p_math_big_Int, 1);
    return z;
  }

  return v5;
}
