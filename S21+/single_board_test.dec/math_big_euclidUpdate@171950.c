// math/big.euclidUpdate
void __gostk math_big_euclidUpdate(
        math_big_Int *A,
        math_big_Int *B,
        math_big_Int *Ua,
        math_big_Int *Ub,
        math_big_Int *q,
        math_big_Int *r,
        math_big_Int *s,
        math_big_Int *t,
        bool extended)
{
  int v9; // r10
  int v10; // r1
  math_big_Int *r1; // r0
  math_big_Int *v12; // r1
  signed __int32 len; // r2
  signed __int32 cap; // r3
  math_big_Word *array; // r6
  math_big_Word *v16; // r7
  math_big_Int *v17; // r8
  signed __int32 v18; // lr
  signed __int32 v19; // r9
  bool neg; // r5
  bool v21; // r12
  math_big_Int *v22; // r2
  math_big_Word *v23; // r1
  math_big_Int *v24; // r0
  math_big_Int *x; // r1
  signed __int32 v26; // r2
  signed __int32 v27; // r3
  math_big_Word *v28; // r4
  math_big_Word *v29; // r5
  signed __int32 v30; // r6
  math_big_Int *v31; // r0
  math_big_Int *v32; // r1
  signed __int32 v33; // r2
  signed __int32 v34; // r3
  math_big_Word *v35; // r4
  math_big_Word *v36; // r5
  signed __int32 v37; // r6
  retval_170674 y; // [sp+14h] [bp-50h]
  bool v39; // [sp+1Fh] [bp-45h]
  signed __int32 v40; // [sp+20h] [bp-44h]
  signed __int32 v41; // [sp+24h] [bp-40h]
  signed __int32 v42; // [sp+28h] [bp-3Ch]
  signed __int32 v43; // [sp+2Ch] [bp-38h]
  signed __int32 v44; // [sp+30h] [bp-34h]
  signed __int32 v45; // [sp+34h] [bp-30h]
  signed __int32 v46; // [sp+38h] [bp-2Ch]
  signed __int32 v47; // [sp+3Ch] [bp-28h]
  signed __int32 v48; // [sp+40h] [bp-24h]
  signed __int32 v49; // [sp+44h] [bp-20h]
  signed __int32 v50; // [sp+48h] [bp-1Ch]
  math_big_Word *v51; // [sp+5Ch] [bp-8h]

  v10 = *(_DWORD *)(v9 + 8);
  y = math_big__ptr_Int_QuoRem(q, A, B, r);
  r1 = y._r1;
  v12 = B;
  len = B->abs.len;
  cap = B->abs.cap;
  array = y._r1->abs.array;
  v16 = B->abs.array;
  v17 = A;
  v51 = A->abs.array;
  v50 = A->abs.len;
  v18 = y._r1->abs.len;
  v49 = A->abs.cap;
  v19 = y._r1->abs.cap;
  neg = y._r1->neg;
  v21 = A->neg;
  v39 = A->neg;
  A->neg = B->neg;
  A->abs.len = len;
  A->abs.cap = cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v48 = v18;
    runtime_gcWriteBarrier2();
    *(_DWORD *)&A->neg = v16;
    A->abs.array = v22->abs.array;
    v17 = v22;
    v21 = v39;
    v18 = v48;
  }

  v17->abs.array = v16;
  v12->neg = neg;
  v12->abs.len = v18;
  v12->abs.cap = v19;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)&v17->neg = array;
    v17->abs.array = v12->abs.array;
    v21 = v39;
  }

  v12->abs.array = array;
  r1->neg = v21;
  r1->abs.len = v50;
  r1->abs.cap = v49;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v23 = v51;
    *(_DWORD *)&v17->neg = v51;
    v17->abs.array = r1->abs.array;
  }
  else
  {
    v23 = v51;
  }

  r1->abs.array = v23;
  if ( extended )
  {
    v24 = t;
    x = Ub;
    if ( t != Ub )
    {
      v26 = t->abs.cap;
      v27 = Ub->abs.len;
      v28 = Ub->abs.array;
      if ( v26 < v27 )
      {
        v47 = Ub->abs.len;
        if ( v27 == 1 )
        {
          v29 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
          v24 = t;
          x = Ub;
          v27 = 1;
          v26 = 1;
        }
        else
        {
          v41 = v27 + 4;
          v29 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v27, v27 + 4);
          v24 = t;
          x = Ub;
          v27 = v47;
          v26 = v41;
        }
      }
      else
      {
        v29 = t->abs.array;
        v30 = Ub->abs.len;
      }

      if ( v29 != v28 )
      {
        v45 = v26;
        v43 = v27;
        runtime_memmove();
        v24 = t;
        x = Ub;
        v26 = v45;
        v27 = v43;
      }

      v24->abs.len = v27;
      v24->abs.cap = v26;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)&v17->neg = v29;
        v17->abs.array = v24->abs.array;
      }

      v24->abs.array = v29;
      v24->neg = x->neg;
    }

    math_big__ptr_Int_Mul(s, x, y._r0);
    math_big__ptr_Int_Sub(Ub, Ua, s);
    v31 = t;
    v32 = Ua;
    if ( t != Ua )
    {
      v33 = Ua->abs.cap;
      v34 = t->abs.len;
      v35 = t->abs.array;
      if ( v33 < v34 )
      {
        v46 = t->abs.len;
        if ( v34 == 1 )
        {
          v36 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
          v31 = t;
          v32 = Ua;
          v34 = 1;
          v33 = 1;
        }
        else
        {
          v40 = v34 + 4;
          v36 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v34, v34 + 4);
          v31 = t;
          v32 = Ua;
          v34 = v46;
          v33 = v40;
        }
      }
      else
      {
        v36 = Ua->abs.array;
        v37 = t->abs.len;
      }

      if ( v36 != v35 )
      {
        v44 = v33;
        v42 = v34;
        runtime_memmove();
        v31 = t;
        v32 = Ua;
        v33 = v44;
        v34 = v42;
      }

      v32->abs.len = v34;
      v32->abs.cap = v33;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)&v17->neg = v36;
        v17->abs.array = v32->abs.array;
      }

      v32->abs.array = v36;
      v32->neg = v31->neg;
    }
  }
}
