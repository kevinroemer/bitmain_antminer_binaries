// math/big.(*Int).Mul
math_big_Int *__gostk math_big__ptr_Int_Mul(math_big_Int *z, math_big_Int *x, math_big_Int *y)
{
  math_big_Word **v3; // r8
  int v4; // r10
  int v5; // r1
  signed __int32 cap; // r4
  math_big_Word *array; // r2
  math_big_Int *v8; // r3
  signed __int32 v9; // r5
  _DWORD *v10; // r8
  signed __int32 len; // r0
  math_big_Word *v12; // r2
  math_big_Int *v13; // r3
  bool v14; // r0
  math_big_nat v15; // [sp+1Ch] [bp-18h]
  math_big_nat v16; // [sp+28h] [bp-Ch]

  v5 = *(_DWORD *)(v4 + 8);
  if ( y == x )
  {
    cap = z->abs.cap;
    v15 = math_big_nat_sqr(z->abs, x->abs);
    array = v15.array;
    v8 = z;
    z->abs.len = v15.len;
    z->abs.cap = v15.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = array;
      v3[1] = v8->abs.array;
    }

    v8->abs.array = array;
    v8->neg = 0;
    return v8;
  }
  else
  {
    v9 = z->abs.cap;
    v10 = (_DWORD *)x->abs.cap;
    v16 = math_big_nat_mul(z->abs, x->abs, y->abs);
    len = v16.len;
    v12 = v16.array;
    v13 = z;
    z->abs.len = v16.len;
    z->abs.cap = v16.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v10 = v12;
      v10[1] = v13->abs.array;
    }

    v13->abs.array = v12;
    if ( len )
    {
      v14 = x->neg ^ y->neg;
    }
    else
    {
      v14 = 0;
    }

    v13->neg = v14;
    return v13;
  }
}
