// math/big.(*Int).QuoRem
retval_170674 __gostk math_big__ptr_Int_QuoRem(math_big_Int *z, math_big_Int *x, math_big_Int *y, math_big_Int *r)
{
  int v4; // r10
  int v5; // r1
  signed __int32 cap; // r7
  _DWORD *v7; // r8
  math_big_Word *array; // r2
  math_big_Word *v9; // r3
  math_big_Int *v10; // r0
  bool v11; // r2
  bool neg; // r1
  retval_17C418 v13; // [sp+34h] [bp-18h]
  retval_170674 result; // [sp+60h] [bp+14h]

  v5 = *(_DWORD *)(v4 + 8);
  cap = r->abs.cap;
  v7 = (_DWORD *)y->abs.cap;
  v13 = math_big_nat_div(z->abs, r->abs, x->abs, y->abs);
  array = v13.q.array;
  v9 = v13.r.array;
  z->abs.len = v13.q.len;
  z->abs.cap = v13.q.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *v7 = array;
    v7[1] = z->abs.array;
    v7[2] = v9;
    v10 = r;
    v7[3] = r->abs.array;
  }
  else
  {
    v10 = r;
  }

  z->abs.array = array;
  v10->abs.len = v13.r.len;
  v10->abs.cap = v13.r.cap;
  v10->abs.array = v9;
  if ( z->abs.len )
  {
    v11 = x->neg ^ y->neg;
  }
  else
  {
    v11 = 0;
  }

  if ( v13.r.len )
  {
    neg = x->neg;
  }
  else
  {
    neg = 0;
  }

  z->neg = v11;
  v10->neg = neg;
  result._r0 = z;
  result._r1 = v10;
  return result;
}
