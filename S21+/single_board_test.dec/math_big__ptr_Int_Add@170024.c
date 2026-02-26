// math/big.(*Int).Add
math_big_Int *__gostk math_big__ptr_Int_Add(math_big_Int *z, math_big_Int *x, math_big_Int *y)
{
  int v3; // r10
  int v4; // r1
  signed __int32 cap; // r5
  math_big_Word *array; // r8
  math_big_Word *v7; // r2
  math_big_Int *v8; // r3
  bool v9; // r1
  signed __int32 v10; // r4
  math_big_Word *v11; // r8
  signed __int32 v12; // r7
  math_big_Word *v13; // r2
  signed __int32 v14; // r4
  math_big_Word *v15; // r8
  signed __int32 v16; // r7
  math_big_Word *v17; // r2
  math_big_nat v18; // [sp+1Ch] [bp-1Ch]
  math_big_nat v19; // [sp+1Ch] [bp-1Ch]
  math_big_nat v20; // [sp+1Ch] [bp-1Ch]
  math_big_nat v21; // [sp+28h] [bp-10h]
  math_big_nat v22; // [sp+28h] [bp-10h]
  math_big_nat v23; // [sp+28h] [bp-10h]
  bool neg; // [sp+37h] [bp-1h]

  v4 = *(_DWORD *)(v3 + 8);
  neg = x->neg;
  if ( x->neg ^ y->neg ^ 1 )
  {
    cap = z->abs.cap;
    array = y->abs.array;
    v18.array = array;
    *(_QWORD *)&v18.len = *(_QWORD *)&y->abs.len;
    v21 = math_big_nat_add(z->abs, x->abs, v18);
    v7 = v21.array;
    v8 = z;
    z->abs.len = v21.len;
    z->abs.cap = v21.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *array = (math_big_Word)v7;
      array[1] = (math_big_Word)v8->abs.array;
    }

    v8->abs.array = v7;
    v9 = neg;
  }

  else if ( math_big_nat_cmp(x->abs, y->abs) < 0 )
  {
    v14 = y->abs.cap;
    v15 = x->abs.array;
    v16 = x->abs.cap;
    v20.array = v15;
    *(_QWORD *)&v20.len = *(_QWORD *)&x->abs.len;
    v23 = math_big_nat_sub(z->abs, y->abs, v20);
    v17 = v23.array;
    v8 = z;
    z->abs.len = v23.len;
    z->abs.cap = v23.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v15 = (math_big_Word)v17;
      v15[1] = (math_big_Word)v8->abs.array;
    }

    v8->abs.array = v17;
    v9 = !neg;
  }
  else
  {
    v10 = x->abs.cap;
    v11 = y->abs.array;
    v12 = y->abs.cap;
    v19.array = v11;
    *(_QWORD *)&v19.len = *(_QWORD *)&y->abs.len;
    v22 = math_big_nat_sub(z->abs, x->abs, v19);
    v13 = v22.array;
    v8 = z;
    z->abs.len = v22.len;
    z->abs.cap = v22.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v11 = (math_big_Word)v13;
      v11[1] = (math_big_Word)v8->abs.array;
    }

    v8->abs.array = v13;
    v9 = neg;
  }

  v8->neg = v8->abs.len != 0 && v9;
  return v8;
}
