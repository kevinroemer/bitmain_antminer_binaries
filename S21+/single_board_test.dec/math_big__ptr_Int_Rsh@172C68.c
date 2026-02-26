// math/big.(*Int).Rsh
// local variable allocation has failed, the output may be wrong!
math_big_Int *__gostk math_big__ptr_Int_Rsh(math_big_Int *z, math_big_Int *x, uint n)
{
  math_big_Word **v3; // r8
  int v4; // r10
  int v5; // r1
  math_big_Word *array; // r8
  math_big_Word *v7; // r2
  math_big_Int *v8; // r3
  signed __int32 cap; // r4
  math_big_Word *v10; // r2
  math_big_Int *v11; // r3
  math_big_nat v12; // [sp+10h] [bp-24h]
  math_big_nat y_4; // [sp+20h] [bp-14h]
  math_big_nat v14; // [sp+28h] [bp-Ch]
  math_big_nat v16; // 0:^10.12
  math_big_nat v17; // 0:^10.12

  v5 = *(_DWORD *)(v4 + 8);
  if ( x->neg )
  {
    array = x->abs.array;
    v12.array = array;
    *(_QWORD *)&v12.len = *(_QWORD *)&x->abs.len;
    v16 = math_big_nat_sub(z->abs, v12, math_big_natOne);
    v17 = math_big_nat_shr(v16, v16, n);
    v14 = math_big_nat_add(v17, v17, math_big_natOne);
    v7 = v14.array;
    v8 = z;
    z->abs.len = v14.len;
    z->abs.cap = v14.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *array = (math_big_Word)v7;
      array[1] = (math_big_Word)v8->abs.array;
    }

    v8->abs.array = v7;
    v8->neg = 1;
    return v8;
  }
  else
  {
    cap = z->abs.cap;
    y_4 = math_big_nat_shr(z->abs, x->abs, n);
    v10 = y_4.array;
    v11 = z;
    z->abs.len = y_4.len;
    z->abs.cap = y_4.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v10;
      v3[1] = v11->abs.array;
    }

    v11->abs.array = v10;
    v11->neg = 0;
    return v11;
  }
}
