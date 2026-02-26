// math/big.(*Int).GCD
math_big_Int *__gostk math_big__ptr_Int_GCD(
        math_big_Int *z,
        math_big_Int *x,
        math_big_Int *y,
        math_big_Int *a,
        math_big_Int *b)
{
  math_big_Word *v5; // r8
  int v6; // r10
  int v7; // r1
  math_big_Int *v8; // r0
  signed __int32 v9; // r1
  math_big_Word *array; // r2
  bool v11; // zf
  math_big_Int *v12; // r3
  int len; // r4
  math_big_Word *v14; // r5
  math_big_Int *v15; // r0
  signed __int32 cap; // r2
  int v17; // r9
  signed __int32 v18; // r12
  math_big_Word *v19; // r2
  math_big_Int *v20; // r3
  signed __int32 v21; // r5
  signed __int32 v22; // r9
  signed __int32 v23; // r12
  math_big_Word *v24; // r1
  math_big_Word *v25; // r2
  math_big_Int *v26; // r3
  math_big_Word *v27; // r2
  math_big_Int *v28; // r3
  math_big_Word *v29; // r2
  math_big_Int *v30; // r3
  math_big_Word *v31; // r2
  math_big_Int *v32; // r3
  math_big_nat v33; // [sp+18h] [bp-3Ch]
  math_big_nat v34; // [sp+18h] [bp-3Ch]
  math_big_nat v35; // [sp+18h] [bp-3Ch]
  math_big_nat v36; // [sp+18h] [bp-3Ch]
  bool negB; // [sp+26h] [bp-2Eh]
  bool negA; // [sp+27h] [bp-2Dh]
  signed __int32 v39; // [sp+28h] [bp-2Ch]
  int v40; // [sp+2Ch] [bp-28h]
  signed __int32 v41; // [sp+30h] [bp-24h]
  signed __int32 v42; // [sp+38h] [bp-1Ch]
  signed __int32 v43; // [sp+44h] [bp-10h]
  math_big_Word *v44; // [sp+50h] [bp-4h]

  v7 = *(_DWORD *)(v6 + 8);
  v8 = a;
  v9 = a->abs.len;
  array = a->abs.array;
  v11 = v9 == 0;
  if ( v9 )
  {
    v12 = b;
    if ( b->abs.len )
    {
      return math_big__ptr_Int_lehmerGCD(z, x, y, a, b);
    }

    v11 = v9 == 0;
  }
  else
  {
    v12 = b;
  }

  v39 = a->abs.len;
  len = v12->abs.len;
  v40 = len;
  v14 = v12->abs.array;
  negA = a->neg;
  negB = v12->neg;
  if ( v11 )
  {
    v15 = z;
    if ( v12 == z )
    {
      v18 = v12->abs.len;
    }
    else
    {
      cap = z->abs.cap;
      if ( cap < len )
      {
        if ( len == 1 )
        {
          v5 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
          v15 = z;
          v9 = v39;
          v12 = b;
          v17 = len;
          len = 1;
          cap = 1;
        }
        else
        {
          v5 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, len, len + 4);
          v15 = z;
          v9 = v39;
          v12 = b;
          v17 = len;
          cap = len + 4;
        }
      }
      else
      {
        v5 = z->abs.array;
        v17 = v12->abs.len;
      }

      v18 = v17;
      if ( v5 != v14 )
      {
        v43 = cap;
        runtime_memmove();
        v15 = z;
        v9 = v39;
        cap = v43;
        v12 = b;
        v18 = v40;
      }

      v15->abs.len = len;
      v15->abs.cap = cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v5 = (math_big_Word)v19;
        v5[1] = (math_big_Word)v15->abs.array;
        v5 = v19;
        v18 = v40;
      }

      v15->abs.array = v5;
      v15->neg = v12->neg;
    }
  }
  else
  {
    v20 = z;
    if ( a == z )
    {
      v23 = a->abs.len;
    }
    else
    {
      v21 = z->abs.cap;
      if ( v21 < v9 )
      {
        v44 = a->abs.array;
        if ( v9 == 1 )
        {
          v5 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
          v8 = a;
          array = v44;
          v20 = z;
          v22 = v39;
          v9 = 1;
          v21 = 1;
        }
        else
        {
          v41 = v9 + 4;
          v5 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v9, v9 + 4);
          v8 = a;
          array = v44;
          v20 = z;
          v22 = v39;
          v9 = v39;
          v21 = v41;
        }
      }
      else
      {
        v5 = z->abs.array;
        v22 = a->abs.len;
      }

      v23 = v22;
      if ( v5 != array )
      {
        v42 = v9;
        runtime_memmove();
        v8 = a;
        v9 = v42;
        v20 = z;
        v23 = v39;
      }

      v20->abs.len = v9;
      v20->abs.cap = v21;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v5 = (math_big_Word)v24;
        v5[1] = (math_big_Word)v20->abs.array;
        v5 = v24;
        v23 = v39;
      }

      v20->abs.array = v5;
      v20->neg = v8->neg;
    }

    v15 = v20;
    v9 = v23;
    v18 = len;
  }

  v15->neg = 0;
  if ( x )
  {
    if ( v9 )
    {
      v34 = math_big_nat_setUint64(x->abs, 1u);
      v27 = v34.array;
      v28 = x;
      x->abs.len = v34.len;
      x->abs.cap = v34.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v5 = (math_big_Word)v27;
        v5[1] = (math_big_Word)v28->abs.array;
      }

      v28->abs.array = v27;
      v28->neg = negA;
    }
    else
    {
      v33 = math_big_nat_setUint64(x->abs, 0);
      v25 = v33.array;
      v26 = x;
      x->abs.len = v33.len;
      x->abs.cap = v33.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v5 = (math_big_Word)v25;
        v5[1] = (math_big_Word)v26->abs.array;
      }

      v26->abs.array = v25;
      v26->neg = 0;
    }

    v15 = z;
    v18 = v40;
  }

  if ( y )
  {
    if ( v18 )
    {
      v36 = math_big_nat_setUint64(y->abs, 1u);
      v31 = v36.array;
      v32 = y;
      y->abs.len = v36.len;
      y->abs.cap = v36.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v5 = (math_big_Word)v31;
        v5[1] = (math_big_Word)v32->abs.array;
      }

      v32->abs.array = v31;
      v32->neg = negB;
    }
    else
    {
      v35 = math_big_nat_setUint64(y->abs, 0);
      v29 = v35.array;
      v30 = y;
      y->abs.len = v35.len;
      y->abs.cap = v35.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v5 = (math_big_Word)v29;
        v5[1] = (math_big_Word)v30->abs.array;
      }

      v30->abs.array = v29;
      v30->neg = 0;
    }

    return z;
  }

  return v15;
}
