// math/big.(*Int).lehmerGCD
math_big_Int *__gostk math_big__ptr_Int_lehmerGCD(
        math_big_Int *z,
        math_big_Int *x,
        math_big_Int *y,
        math_big_Int *a,
        math_big_Int *b)
{
  int v5; // r10
  int v6; // r1
  math_big_Int *v7; // r3
  signed __int32 len; // r5
  math_big_Word *array; // r6
  signed __int32 v10; // r7
  math_big_Word *v11; // r8
  signed __int32 v12; // r9
  math_big_Int *v13; // r5
  signed __int32 v14; // r7
  math_big_Word *v15; // r8
  signed __int32 v16; // r9
  math_big_Word *v17; // r12
  signed __int32 v18; // lr
  int v19; // r8
  _BOOL4 v20; // r9
  math_big_Int *v21; // r12
  math_big_Int *v22; // lr
  math_big_Int *v23; // r0
  math_big_Int *v24; // r1
  math_big_Int *v25; // r2
  math_big_Int *v26; // r3
  int v27; // r4
  math_big_Word v28; // r5
  math_big_Word v29; // r4
  int v30; // r6
  int v31; // r7
  math_big_Word v32; // r9
  char v33; // r12
  math_big_Int *v34; // r1
  int neg; // r4
  math_big_Int *v36; // r5
  math_big_Int *v37; // r6
  int v38; // r7
  math_big_Word *v39; // r9
  math_big_Word *v40; // r12
  signed __int32 v41; // lr
  math_big_Int *v42; // r0
  bool v43; // zf
  signed __int32 v44; // r1
  signed __int32 v45; // r5
  bool v46; // r6
  math_big_Word *v47; // r2
  signed __int32 v48; // r0
  signed __int32 v49; // r1
  bool v50; // r2
  math_big_Word *v51; // r3
  math_big_Int *v52; // r5
  math_big_Word v53; // r1
  int v54; // r0
  int v55; // r2
  int v56; // r3
  math_big_Word v57; // r1
  signed __int32 v58; // r4
  math_big_Word *v59; // r6
  signed __int32 v60; // r7
  signed __int32 v61; // r4
  math_big_Word *v62; // r6
  signed __int32 v63; // r7
  retval_1714B0 cap; // [sp+Ch] [bp-120h]
  math_big_Word *v65; // [sp+10h] [bp-11Ch]
  math_big_Word *v66; // [sp+10h] [bp-11Ch]
  math_big_Word *v67; // [sp+10h] [bp-11Ch]
  math_big_Int *v68; // [sp+10h] [bp-11Ch]
  char v69; // [sp+32h] [bp-FAh]
  bool even; // [sp+33h] [bp-F9h]
  int v71; // [sp+34h] [bp-F8h]
  signed __int32 v72; // [sp+38h] [bp-F4h]
  signed __int32 v73; // [sp+50h] [bp-DCh]
  signed __int32 v74; // [sp+58h] [bp-D4h]
  signed __int32 v75; // [sp+5Ch] [bp-D0h]
  unsigned int v1; // [sp+6Ch] [bp-C0h]
  unsigned int v0; // [sp+70h] [bp-BCh]
  unsigned int u1; // [sp+74h] [bp-B8h]
  unsigned int u0; // [sp+78h] [bp-B4h]
  math_big_Word *v80; // [sp+80h] [bp-ACh]
  math_big_Word *v81; // [sp+84h] [bp-A8h]
  math_big_Word *v82; // [sp+94h] [bp-98h]
  math_big_Int *v83; // [sp+98h] [bp-94h]
  math_big_Int *Ua; // [sp+9Ch] [bp-90h]
  math_big_Int *Uaa; // [sp+9Ch] [bp-90h]
  math_big_Int *B_0; // [sp+A0h] [bp-8Ch]
  math_big_Int *B_0a; // [sp+A0h] [bp-8Ch]
  math_big_Int *A; // [sp+A4h] [bp-88h]
  char v89; // [sp+A8h] [bp-84h] BYREF
  int v90; // [sp+ACh] [bp-80h]
  int v91; // [sp+B0h] [bp-7Ch]
  int v92; // [sp+B4h] [bp-78h]
  math_big_Int v93; // [sp+B8h] [bp-74h] BYREF
  math_big_Int v94; // [sp+C8h] [bp-64h] BYREF
  math_big_Int v95; // [sp+D8h] [bp-54h] BYREF
  math_big_Int *Ub; // [sp+E8h] [bp-44h]
  math_big_Int v97; // [sp+ECh] [bp-40h] BYREF
  math_big_Int s; // [sp+FCh] [bp-30h] BYREF
  math_big_Int v99; // [sp+10Ch] [bp-20h] BYREF
  math_big_Int v100; // [sp+11Ch] [bp-10h] BYREF

  v6 = *(_DWORD *)(v5 + 8);
  v95.neg = 0;
  memset(&v95.abs, 0, sizeof(v95.abs));
  v7 = a;
  if ( a != &v95 )
  {
    len = a->abs.len;
    array = a->abs.array;
    if ( len > 0 )
    {
      v82 = a->abs.array;
      if ( len == 1 )
      {
        v65 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
        v7 = a;
        array = v82;
        len = 1;
        v11 = v65;
        v12 = 1;
      }
      else
      {
        v66 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, len, len + 4);
        v7 = a;
        array = v82;
        v11 = v66;
        v12 = len + 4;
      }
    }
    else
    {
      v10 = a->abs.len;
      v11 = nullptr;
      v12 = 0;
    }

    if ( v11 != array )
    {
      runtime_memmove();
      v7 = a;
    }

    v95.abs.len = len;
    v95.abs.cap = v12;
    v95.abs.array = v11;
    v95.neg = v7->neg;
  }

  v95.neg = 0;
  v94.neg = 0;
  memset(&v94.abs, 0, sizeof(v94.abs));
  v13 = b;
  if ( b != &v94 )
  {
    v14 = b->abs.len;
    v15 = b->abs.array;
    if ( v14 > 0 )
    {
      v75 = b->abs.len;
      if ( v14 == 1 )
      {
        v13 = b;
        v14 = 1;
        v17 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
        v18 = 1;
      }
      else
      {
        v72 = v14 + 4;
        v67 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v14, v14 + 4);
        v13 = b;
        v14 = v75;
        v17 = v67;
        v18 = v72;
      }
    }
    else
    {
      v16 = b->abs.len;
      v17 = nullptr;
      v18 = 0;
    }

    if ( v17 != v15 )
    {
      v81 = v17;
      v73 = v18;
      runtime_memmove();
      v13 = b;
      v17 = v81;
      v18 = v73;
    }

    v94.abs.len = v14;
    v94.abs.cap = v18;
    v94.abs.array = v17;
    v94.neg = v13->neg;
  }

  v94.neg = 0;
  v19 = (int)y;
  if ( x )
  {
    v20 = 1;
  }
  else
  {
    v20 = y != nullptr;
  }

  if ( v20 )
  {
    v93.neg = 0;
    memset(&v93.abs, 0, sizeof(v93.abs));
    v68 = math_big__ptr_Int_SetInt64(&v93, 1);
    v89 = 0;
    v90 = 0;
    v91 = 0;
    v92 = 0;
    v21 = (math_big_Int *)&v89;
    v22 = v68;
  }
  else
  {
    v21 = nullptr;
    v22 = nullptr;
  }

  Ua = v22;
  Ub = v21;
  v100.neg = 0;
  memset(&v100.abs, 0, sizeof(v100.abs));
  v99.neg = 0;
  memset(&v99.abs, 0, sizeof(v99.abs));
  s.neg = 0;
  memset(&s.abs, 0, sizeof(s.abs));
  v97.neg = 0;
  memset(&v97.abs, 0, sizeof(v97.abs));
  if ( math_big_nat_cmp(v95.abs, v94.abs) >= 0 )
  {
    v23 = &v94;
    v24 = Ub;
    v25 = Ua;
    v26 = &v95;
  }
  else
  {
    v23 = &v95;
    v24 = Ua;
    v25 = Ub;
    v26 = &v94;
  }

  Uaa = v25;
  A = v26;
  v83 = v24;
  B_0 = v23;
  while ( 1 )
  {
    v27 = v23->abs.len;
    if ( v27 <= 1 )
    {
      break;
    }

    cap = math_big_lehmerSimulate(v26, v23);
    if ( cap.v0 )
    {
      v0 = cap.v0;
      u0 = cap.u0;
      u1 = cap.u1;
      v1 = cap.v1;
      even = cap.even;
      v19 = (int)&v99;
      math_big_lehmerUpdate(A, B_0, &v100, &v99, &s, &v97, cap.u0, cap.u1, cap.v0, cap.v1, cap.even);
      if ( v20 )
      {
        math_big_lehmerUpdate(Uaa, v83, &v100, &v99, &s, &v97, u0, u1, v0, v1, even);
      }
    }
    else
    {
      v19 = v20;
      math_big_euclidUpdate(A, B_0, Uaa, v83, &v100, &v99, &s, &v97, v20);
    }

    v23 = B_0;
    v24 = v83;
    v25 = Uaa;
    v26 = A;
  }

  if ( v27 )
  {
    if ( v26->abs.len > 1 )
    {
      math_big_euclidUpdate(v26, v23, v25, v24, &v100, &v99, &s, &v97, v20);
      v23 = B_0;
      v25 = Uaa;
      v26 = A;
    }

    if ( v23->abs.len )
    {
      if ( !v26->abs.len )
      {
        runtime_panicIndex();
      }

      v28 = *v26->abs.array;
      v29 = *v23->abs.array;
      if ( v20 )
      {
        v30 = 0;
        v31 = 1;
        v19 = 1;
        v32 = 0;
        v33 = 1;
        while ( 1 )
        {
          v69 = v33;
          if ( !v29 )
          {
            break;
          }

          runtime_udiv();
          v55 = v19 + v54 * v30;
          v56 = v32 + v54 * v31;
          v33 = v69 ^ 1;
          v28 = v29;
          v19 = v30;
          v32 = v31;
          v29 = v57;
          v30 = v55;
          v31 = v56;
          v25 = Uaa;
        }

        v58 = v97.abs.cap;
        v59 = v97.abs.array;
        if ( v19 )
        {
          if ( !v97.abs.cap )
          {
            v59 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
            v25 = Uaa;
            v33 = v69;
            v58 = 1;
          }

          *v59 = v19;
          v60 = 1;
        }
        else
        {
          v60 = 0;
        }

        v97.abs.len = v60;
        v97.abs.cap = v58;
        v97.abs.array = v59;
        v61 = s.abs.cap;
        v62 = s.abs.array;
        if ( v32 )
        {
          if ( !s.abs.cap )
          {
            v62 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
            v25 = Uaa;
            v33 = v69;
            v61 = 1;
          }

          *v62 = v32;
          v63 = 1;
        }
        else
        {
          v63 = 0;
        }

        s.abs.len = v63;
        s.abs.cap = v61;
        s.abs.array = v62;
        v97.neg = v33 ^ 1;
        s.neg = v33;
        math_big__ptr_Int_Mul(&v97, v25, &v97);
        math_big__ptr_Int_Mul(&s, v83, &s);
        math_big__ptr_Int_Add(Uaa, &v97, &s);
        v23 = B_0;
        v25 = Uaa;
        v26 = A;
      }
      else
      {
        while ( v29 )
        {
          v52 = v23;
          runtime_udiv();
          v23 = v52;
          v25 = Uaa;
          v26 = A;
          v28 = v29;
          v29 = v53;
        }
      }

      if ( !v26->abs.len )
      {
        runtime_panicIndex();
      }

      *v26->abs.array = v28;
    }
  }

  v34 = a;
  neg = a->neg;
  v36 = y;
  if ( y )
  {
    v37 = b;
    if ( b == y )
    {
      if ( b != v23 )
      {
        v38 = v23->abs.cap;
        v19 = b->abs.len;
        v39 = b->abs.array;
        if ( v38 < v19 )
        {
          v74 = b->abs.len;
          if ( v19 == 1 )
          {
            v40 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
            v23 = B_0;
            v34 = a;
            v25 = Uaa;
            v36 = y;
            v37 = b;
            v19 = 1;
            v38 = 1;
          }
          else
          {
            v71 = v19 + 4;
            v40 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v19, v19 + 4);
            v23 = B_0;
            v34 = a;
            v25 = Uaa;
            v36 = y;
            v37 = b;
            v19 = v74;
            v38 = v71;
          }
        }
        else
        {
          v40 = v23->abs.array;
          v41 = b->abs.len;
        }

        v80 = v40;
        if ( v40 != v39 )
        {
          runtime_memmove();
          v23 = B_0;
          v34 = a;
          v25 = Uaa;
          v36 = y;
          v37 = b;
          v40 = v80;
        }

        v23->abs.len = v19;
        v23->abs.cap = v38;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v19 = v80;
          *(_DWORD *)(v19 + 4) = v23->abs.array;
          v40 = v80;
        }

        v23->abs.array = v40;
        v23->neg = v37->neg;
      }
    }
    else
    {
      v23 = b;
    }

    B_0a = v23;
    math_big__ptr_Int_Mul(v36, v34, v25);
    if ( (_BYTE)neg )
    {
      y->neg ^= 1u;
    }

    math_big__ptr_Int_Sub(y, A, y);
    math_big__ptr_Int_Div(y, y, B_0a);
    v42 = x;
    v43 = x == nullptr;
    v25 = Uaa;
    v26 = A;
    neg = (unsigned __int8)neg;
  }
  else
  {
    v42 = x;
    v43 = x == nullptr;
  }

  if ( !v43 )
  {
    v44 = v25->abs.len;
    v45 = v25->abs.cap;
    v46 = v25->neg;
    v47 = v25->abs.array;
    v42->neg = v46;
    v42->abs.len = v44;
    v42->abs.cap = v45;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)v19 = v47;
      *(_DWORD *)(v19 + 4) = v42->abs.array;
    }

    v42->abs.array = v47;
    if ( neg )
    {
      v42->neg ^= 1u;
    }
  }

  v48 = v26->abs.len;
  v49 = v26->abs.cap;
  v50 = v26->neg;
  v51 = v26->abs.array;
  z->neg = v50;
  z->abs.len = v48;
  z->abs.cap = v49;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)v19 = v51;
    *(_DWORD *)(v19 + 4) = z->abs.array;
  }

  z->abs.array = v51;
  return z;
}
