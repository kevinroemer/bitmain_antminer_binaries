// math/big.lehmerUpdate
void __gostk math_big_lehmerUpdate(
        math_big_Int *A,
        math_big_Int *B,
        math_big_Int *q,
        math_big_Int *r,
        math_big_Int *s,
        math_big_Int *t,
        unsigned int u0,
        unsigned int u1,
        unsigned int v0,
        unsigned int v1,
        bool even)
{
  math_big_Word **v11; // r8
  int v12; // r10
  int v13; // r1
  math_big_Int *v14; // r0
  signed __int32 cap; // r1
  math_big_Word *array; // r2
  unsigned int v17; // r3
  int v18; // r3
  math_big_Int *v19; // r1
  signed __int32 v20; // r2
  math_big_Word *v21; // r3
  unsigned int v22; // r4
  int v23; // r4
  math_big_Int *v24; // r0
  signed __int32 v25; // r1
  math_big_Word *v26; // r2
  unsigned int v27; // r3
  int v28; // r3
  math_big_Int *v29; // r1
  signed __int32 v30; // r2
  math_big_Word *v31; // r3
  unsigned int v32; // r4
  int v33; // r4

  v13 = *(_DWORD *)(v12 + 8);
  v14 = t;
  cap = t->abs.cap;
  array = t->abs.array;
  v17 = u0;
  if ( u0 )
  {
    if ( !cap )
    {
      array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
      v14 = t;
      v17 = u0;
      cap = 1;
    }

    *array = v17;
    v18 = 1;
  }
  else
  {
    v18 = 0;
  }

  v14->abs.len = v18;
  v14->abs.cap = cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v11 = array;
    v11[1] = v14->abs.array;
  }

  v14->abs.array = array;
  v19 = s;
  v20 = s->abs.cap;
  v21 = s->abs.array;
  v22 = v0;
  if ( v0 )
  {
    if ( !v20 )
    {
      v21 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
      v14 = t;
      v19 = s;
      v22 = v0;
      v20 = 1;
    }

    *v21 = v22;
    v23 = 1;
  }
  else
  {
    v23 = 0;
  }

  v19->abs.len = v23;
  v19->abs.cap = v20;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v11 = v21;
    v11[1] = v19->abs.array;
  }

  v19->abs.array = v21;
  v14->neg = !even;
  v19->neg = even;
  math_big__ptr_Int_Mul(v14, A, v14);
  math_big__ptr_Int_Mul(s, B, s);
  v24 = r;
  v25 = r->abs.cap;
  v26 = r->abs.array;
  v27 = u1;
  if ( u1 )
  {
    if ( !v25 )
    {
      v26 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
      v24 = r;
      v27 = u1;
      v25 = 1;
    }

    *v26 = v27;
    v28 = 1;
  }
  else
  {
    v28 = 0;
  }

  v24->abs.len = v28;
  v24->abs.cap = v25;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v11 = v26;
    v11[1] = v24->abs.array;
  }

  v24->abs.array = v26;
  v29 = q;
  v30 = q->abs.cap;
  v31 = q->abs.array;
  v32 = v1;
  if ( v1 )
  {
    if ( !v30 )
    {
      v31 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
      v24 = r;
      v29 = q;
      v32 = v1;
      v30 = 1;
    }

    *v31 = v32;
    v33 = 1;
  }
  else
  {
    v33 = 0;
  }

  v29->abs.len = v33;
  v29->abs.cap = v30;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v11 = v31;
    v11[1] = v29->abs.array;
  }

  v29->abs.array = v31;
  v24->neg = even;
  v29->neg = !even;
  math_big__ptr_Int_Mul(v24, A, v24);
  math_big__ptr_Int_Mul(q, B, q);
  math_big__ptr_Int_Add(A, t, s);
  math_big__ptr_Int_Add(B, r, q);
}
