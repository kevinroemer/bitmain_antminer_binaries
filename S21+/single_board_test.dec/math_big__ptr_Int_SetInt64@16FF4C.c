// math/big.(*Int).SetInt64
math_big_Int *__gostk math_big__ptr_Int_SetInt64(math_big_Int *z, int64 x)
{
  math_big_Word **v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r1
  unsigned int v6; // r2
  signed __int32 cap; // r5
  math_big_Word *array; // r2
  math_big_Int *v9; // r3
  math_big_nat v10; // [sp+18h] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  if ( x >= 0 )
  {
    v6 = HIDWORD(x);
    v5 = x;
  }
  else
  {
    v5 = -(int)x;
    v6 = (unsigned __int64)-x >> 32;
  }

  cap = z->abs.cap;
  v10 = math_big_nat_setUint64(z->abs, __PAIR64__(v6, v5));
  array = v10.array;
  v9 = z;
  z->abs.len = v10.len;
  z->abs.cap = v10.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = array;
    v2[1] = v9->abs.array;
  }

  v9->abs.array = array;
  v9->neg = x < 0;
  return v9;
}
