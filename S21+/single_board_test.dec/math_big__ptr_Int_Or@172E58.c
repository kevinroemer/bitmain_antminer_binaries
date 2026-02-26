// math/big.(*Int).Or
math_big_Int *__gostk math_big__ptr_Int_Or(math_big_Int *z, math_big_Int *x, math_big_Int *y)
{
  int v3; // r10
  int v4; // r1
  math_big_Int *v5; // r0
  math_big_Int *v6; // r2
  _DWORD *len; // r8
  math_big_Word *array; // r2
  math_big_Int *v9; // r3
  signed __int32 cap; // r5
  math_big_Word *v11; // r8
  math_big_Word *v12; // r2
  math_big_Int *v13; // r3
  _DWORD *v14; // r8
  math_big_Word *v15; // r2
  math_big_Int *v16; // r3
  math_big_nat abs; // [sp+4h] [bp-40h] BYREF
  math_big_nat v18; // [sp+10h] [bp-34h]
  math_big_nat v19; // [sp+1Ch] [bp-28h]
  math_big_nat v20; // [sp+28h] [bp-1Ch]
  __int64 v21; // [sp+34h] [bp-10h]
  math_big_Word *x1_array; // [sp+3Ch] [bp-8h]
  math_big_Int *x_0; // [sp+40h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = x;
  v6 = y;
  if ( x->neg ^ y->neg ^ 1 )
  {
    x->neg;
    if ( x->neg )
    {
      memset(&abs, 0, sizeof(abs));
      v20 = math_big_nat_sub(abs, x->abs, math_big_natOne);
      x1_array = v20.array;
      v21 = *(_QWORD *)&v20.len;
      memset(&abs, 0, sizeof(abs));
      v20 = math_big_nat_sub(abs, y->abs, math_big_natOne);
      abs = z->abs;
      v18.array = x1_array;
      *(_QWORD *)&v18.len = v21;
      v20 = math_big_nat_and(abs, v18, v20);
      len = (_DWORD *)v20.len;
      v20 = math_big_nat_add(z->abs, v20, math_big_natOne);
      array = v20.array;
      v9 = z;
      z->abs.len = v20.len;
      z->abs.cap = v20.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *len = array;
        len[1] = v9->abs.array;
      }

      v9->abs.array = array;
      v9->neg = 1;
      return v9;
    }
    else
    {
      cap = z->abs.cap;
      v11 = y->abs.array;
      abs = z->abs;
      v18 = x->abs;
      v19.array = v11;
      *(_QWORD *)&v19.len = *(_QWORD *)&y->abs.len;
      v20 = math_big_nat_or(abs, v18, v19);
      v12 = v20.array;
      v13 = z;
      z->abs.len = v20.len;
      z->abs.cap = v20.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v11 = (math_big_Word)v12;
        v11[1] = (math_big_Word)v13->abs.array;
      }

      v13->abs.array = v12;
      v13->neg = 0;
      return v13;
    }
  }
  else
  {
    x->neg;
    if ( !x->neg )
    {
      v5 = y;
      v6 = x;
    }

    x_0 = v6;
    memset(&abs, 0, sizeof(abs));
    v20 = math_big_nat_sub(abs, v5->abs, math_big_natOne);
    v20 = math_big_nat_andNot(z->abs, v20, x_0->abs);
    v14 = (_DWORD *)v20.len;
    v20 = math_big_nat_add(z->abs, v20, math_big_natOne);
    v15 = v20.array;
    v16 = z;
    z->abs.len = v20.len;
    z->abs.cap = v20.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v14 = v15;
      v14[1] = v16->abs.array;
    }

    v16->abs.array = v15;
    v16->neg = 1;
    return v16;
  }
}
