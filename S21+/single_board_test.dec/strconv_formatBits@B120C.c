// strconv.formatBits
retval_B120C __gostk strconv_formatBits(_slice_uint8 dst, uint64 u, int base, bool neg, bool append_)
{
  int v5; // r10
  int v6; // r1
  int v7; // r2
  uint8 *v8; // r1
  _BOOL4 v9; // r3
  unsigned int v10; // r5
  unsigned int v11; // r6
  unsigned int v12; // r0
  unsigned int v13; // r4
  int v14; // r7
  int v15; // r0
  int v16; // r4
  int v17; // r0
  unsigned int v18; // r2
  int v19; // r3
  char v20; // r2
  unsigned int v21; // r0
  bool v22; // zf
  unsigned __int32 v23; // r2
  uint8 *v24; // r3
  int v25; // r0
  signed __int32 cap; // r4
  uint8 *array; // r5
  unsigned int v28; // lr
  unsigned int v29; // r2
  uint64 v30; // kr00_8
  unsigned int v31; // r3
  unsigned int v32; // r4
  int j; // r5
  unsigned int v34; // r3
  unsigned int v35; // r4
  char v36; // r3
  unsigned int v37; // r2
  unsigned int v38; // r5
  unsigned int v39; // r8
  char v40; // r8
  char *v41; // r5
  unsigned int v42; // r4
  char v43; // r4
  unsigned int v44; // r6
  unsigned int v45; // r3
  unsigned int v46; // r12
  char v47; // r12
  char *v48; // r3
  uint64 n; // [sp+4h] [bp-80h]
  __int128 et; // [sp+14h] [bp-70h]
  uint8 v51[64]; // [sp+27h] [bp-5Dh] BYREF
  char v52; // [sp+67h] [bp-1Dh] BYREF
  unsigned int q_high4; // [sp+68h] [bp-1Ch]
  int i; // [sp+6Ch] [bp-18h]
  signed __int32 v55; // [sp+70h] [bp-14h]
  signed __int32 v56; // [sp+74h] [bp-10h]
  unsigned int u_low4_0; // [sp+78h] [bp-Ch]
  int v58; // [sp+7Ch] [bp-8h]
  uint8 *v59; // [sp+80h] [bp-4h]
  retval_B120C d; // [sp+A4h] [bp+20h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = base;
  if ( (unsigned int)(base - 2) > 34 )
  {
    LODWORD(n) = &RTYPE_string;
    HIDWORD(n) = "Bn1";
    runtime_gopanic((interface__0)n);
  }

  v8 = v51;
  do
  {
    *v8++ = 0;
  }
  while ( (int)v8 <= (int)&v52 );

  v9 = neg;
  if ( neg )
  {
    v10 = -(int)u;
    v11 = (unsigned __int64)-(__int64)u >> 32;
  }
  else
  {
    v11 = HIDWORD(u);
    v10 = u;
  }

  if ( base == 10 )
  {
    v12 = 65;
    while ( v10 >= 1000000000 && v11 == 0 || v11 != 0 )
    {
      u_low4_0 = v10;
      i = v12;
      v30 = runtime_uint64div(__PAIR64__(v11, v10), 1000000000u);
      v29 = HIDWORD(v30);
      q_high4 = HIDWORD(v30);
      v31 = u_low4_0 - 1000000000 * v30;
      v32 = i;
      for ( j = 4; j > 0; --j )
      {
        v44 = v31 / 100;
        v45 = v31 % 100;
        v46 = 2 * v45 + 1;
        if ( v46 >= 200 )
        {
          runtime_panicIndexU();
        }

        v47 = a00010203040506[v46];
        if ( v32 - 1 >= 65 )
        {
          runtime_panicIndex();
        }

        v51[v32 - 1] = v47;
        if ( 2 * v45 >= 200 )
        {
          runtime_panicIndexU();
        }

        v32 -= 2;
        v48 = &a00010203040506[2 * v45];
        if ( v32 >= 65 )
        {
          runtime_panicIndex();
        }

        v51[v32] = *v48;
        v29 = q_high4;
        v31 = v44;
      }

      v34 = 2 * v31 + 1;
      if ( v34 >= 200 )
      {
        runtime_panicIndexU();
      }

      v35 = v32 - 1;
      v36 = a00010203040506[v34];
      if ( v35 >= 65 )
      {
        runtime_panicIndex();
      }

      v51[v35] = v36;
      v9 = neg;
      v10 = v30;
      v11 = v29;
      v12 = v35;
    }

    while ( v10 >= 100 )
    {
      v37 = v10 / 100;
      v38 = v10 % 100;
      v39 = 2 * v38 + 1;
      if ( v39 >= 200 )
      {
        runtime_panicIndexU();
      }

      v40 = a00010203040506[v39];
      if ( v12 - 1 >= 65 )
      {
        runtime_panicIndex();
      }

      v51[v12 - 1] = v40;
      if ( 2 * v38 >= 200 )
      {
        runtime_panicIndexU();
      }

      v12 -= 2;
      v41 = &a00010203040506[2 * v38];
      if ( v12 >= 65 )
      {
        runtime_panicIndex();
      }

      v51[v12] = *v41;
      v10 = v37;
    }

    v42 = 2 * v10 + 1;
    if ( v42 >= 200 )
    {
      runtime_panicIndexU();
    }

    v43 = a00010203040506[v42];
    if ( v12 - 1 >= 65 )
    {
      runtime_panicIndex();
    }

    v51[v12 - 1] = v43;
    if ( v10 < 10 )
    {
      v22 = !v9;
      v21 = v12 - 1;
    }
    else
    {
      if ( 2 * v10 >= 200 )
      {
        runtime_panicIndexU();
      }

      v21 = v12 - 2;
      if ( v21 >= 65 )
      {
        runtime_panicIndex();
      }

      v51[v21] = a00010203040506[2 * v10];
      v22 = !v9;
    }
  }

  else if ( ((base - 1) & base) != 0 )
  {
    v16 = base >> 31;
    v58 = base >> 31;
    v17 = 65;
    while ( v11 > v7 >> 31 || v11 == v7 >> 31 && v7 <= v10 )
    {
      u_low4_0 = v10;
      i = v17;
      *(_QWORD *)&et = runtime_uint64div(__PAIR64__(v11, v10), __PAIR64__(v16, v7));
      v18 = u_low4_0 - et * base;
      if ( v18 >= 36 )
      {
        runtime_panicIndexU();
      }

      v19 = i - 1;
      v20 = a0123456789abcd_1[v18];
      if ( (unsigned int)(i - 1) >= 65 )
      {
        runtime_panicIndex();
      }

      v11 = DWORD1(et);
      v51[v19] = v20;
      v7 = base;
      v16 = v58;
      v10 = et;
      v17 = v19;
      v9 = neg;
    }

    if ( v10 >= 36 )
    {
      runtime_panicIndexU();
    }

    v21 = v17 - 1;
    if ( v21 >= 65 )
    {
      runtime_panicIndex();
    }

    v51[v21] = a0123456789abcd_1[v10];
    v22 = !v9;
  }
  else
  {
    v13 = __clz(__rbit32(base)) & 7;
    v14 = base - 1;
    v15 = 65;
    while ( v11 > base >> 31 || base <= v10 && v11 == base >> 31 )
    {
      if ( (v14 & v10) >= 36 )
      {
        runtime_panicIndexU();
      }

      if ( (unsigned int)--v15 >= 65 )
      {
        runtime_panicIndex();
      }

      v51[v15] = a0123456789abcd_1[v14 & v10];
      v28 = v11 << (32 - v13);
      v11 >>= v13;
      if ( 32 - v13 >= 256 )
      {
        v28 = 0;
      }

      v10 = v28 | (v10 >> v13);
      v9 = neg;
    }

    if ( v10 >= 36 )
    {
      runtime_panicIndexU();
    }

    v21 = v15 - 1;
    if ( v21 >= 65 )
    {
      runtime_panicIndex();
    }

    v51[v21] = a0123456789abcd_1[v10];
    v22 = !v9;
  }

  if ( !v22 )
  {
    if ( --v21 >= 65 )
    {
      runtime_panicIndex();
    }

    v51[v21] = 45;
  }

  if ( append_ )
  {
    if ( v21 > 65 )
    {
      runtime_panicSliceB();
    }

    v23 = dst.len - v21 + 65;
    v24 = &v51[v21 & ((int)(v21 - 65) >> 31)];
    v25 = 65 - v21;
    cap = dst.cap;
    if ( dst.cap < v23 )
    {
      v56 = v25;
      v59 = v24;
      *(runtime_slice *)((char *)&et + 4) = runtime_growslice(
                                              dst.array,
                                              v23,
                                              dst.cap,
                                              v25,
                                              (internal_abi_Type *)&RTYPE_uint8);
      v23 = DWORD2(et);
      array = (uint8 *)DWORD1(et);
      cap = HIDWORD(et);
    }
    else
    {
      array = dst.array;
    }

    v56 = cap;
    v55 = v23;
    v59 = array;
    runtime_memmove();
    d.d.array = v59;
    d.d.len = v55;
    d.d.cap = v56;
    d.s.str = nullptr;
    d.s.len = 0;
  }
  else
  {
    if ( v21 > 65 )
    {
      runtime_panicSliceB();
    }

    d.d.array = nullptr;
    d.d.len = 0;
    d.d.cap = 0;
    d.s = runtime_slicebytetostring(nullptr, &v51[v21 & ((int)(v21 - 65) >> 31)], 65 - v21);
  }

  return d;
}
