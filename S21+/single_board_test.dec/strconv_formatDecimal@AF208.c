// strconv.formatDecimal
void __gostk strconv_formatDecimal(strconv_decimalSlice *d, uint64 m, bool trunc, bool roundUp, int prec)
{
  int v5; // r10
  int v6; // r1
  unsigned int v7; // r0
  unsigned int v8; // r2
  unsigned int v9; // r3
  _BOOL4 v10; // r5
  int v11; // r6
  unsigned int v12; // r7
  unsigned int v13; // r8
  int v14; // r1
  unsigned int v15; // r9
  unsigned __int64 v16; // kr10_8
  bool v17; // zf
  _BOOL4 v18; // lr
  unsigned __int64 v19; // kr18_8
  unsigned __int64 v20; // kr20_8
  strconv_decimalSlice *v21; // r2
  bool v22; // r3
  _BOOL4 v23; // r5
  unsigned int v24; // r3
  unsigned int v25; // r7
  unsigned __int64 v26; // r8
  unsigned int v27; // r4
  strconv_decimalSlice *v28; // r3
  unsigned int v29; // r2
  unsigned int v30; // r5
  unsigned int v31; // lr
  unsigned __int64 v32; // kr30_8
  char *v33; // r7
  unsigned __int64 v34; // kr38_8
  unsigned __int32 v35; // r0
  int nd; // r4
  int v37; // r0
  signed __int32 v38; // r1
  signed __int32 v39; // r1
  signed __int32 v40; // r1
  signed __int32 len; // r1
  int trimmed; // [sp+10h] [bp-8h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = prec;
  if ( (unsigned int)prec >= 20 )
  {
    runtime_panicIndex();
  }

  v8 = strconv_uint64pow10[prec];
  v9 = HIDWORD(strconv_uint64pow10[prec]);
  v10 = roundUp;
  v11 = trunc;
  v12 = HIDWORD(m);
  v13 = m;
  v14 = 0;
  while ( v12 > v9 || v13 >= v8 && v12 == v9 )
  {
    v15 = (__PAIR64__(v12 / 10 + 1, v13 / 10) + 429496729LL * (v12 % 10) + (v13 % 10 + 6 * (v12 % 10)) / 10) >> 32;
    v16 = __PAIR64__(v12, v13)
        - 10 * (__PAIR64__(v12 / 10 + 1, v13 / 10) + 429496729LL * (v12 % 10) + (v13 % 10 + 6 * (v12 % 10)) / 10);
    if ( HIDWORD(v16) != 0 || (unsigned int)v16 > 5 && HIDWORD(v16) == 0 )
    {
      v17 = HIDWORD(v16) == 0;
      v18 = 1;
    }

    else if ( HIDWORD(v16) == 0 && (unsigned int)v16 < 5 )
    {
      v17 = HIDWORD(v16) == 0;
      v18 = 0;
    }

    else if ( v11 )
    {
      v17 = HIDWORD(v16) == 0;
      v18 = 1;
    }
    else
    {
      v18 = ((v13 / 10 + 429496729 * (v12 % 10) + (v13 % 10 + 6 * (v12 % 10)) / 10) & 1) != 0;
      v17 = HIDWORD(v16) == 0;
    }

    ++v14;
    v11 |= !v17 || v13 != 10 * (v13 / 10 + 429496729 * (v12 % 10) + (v13 % 10 + 6 * (v12 % 10)) / 10);
    v7 = prec;
    v13 = v13 / 10 + 429496729 * (v12 % 10) + (v13 % 10 + 6 * (v12 % 10)) / 10;
    v12 = v15;
    v10 = v18;
    v8 = strconv_uint64pow10[prec];
  }

  if ( v10 )
  {
    v19 = __PAIR64__(v12, v13) + 1;
    v12 = (__PAIR64__(v12, v13) + 1) >> 32;
    v13 = v19;
  }

  if ( v12 > v9 || v12 == v9 && v13 >= v8 )
  {
    ++v14;
    v20 = __PAIR64__(
            v12 / 10
          + 1
          + __CFADD__(v13 / 10, 429496729 * (v12 % 10))
          + ((429496729 * (unsigned __int64)(v12 % 10)) >> 32),
            v13 / 10 + 429496729 * (v12 % 10))
        + (v13 % 10 + 6 * (v12 % 10)) / 10;
    v12 = HIDWORD(v20);
    v13 = v20;
  }

  trimmed = v14;
  v21 = d;
  d->nd = v7;
  while ( 1 )
  {
    v22 = v12 == 0;
    v23 = v12 != 0;
    if ( (v13 < 100 || v12 != 0) && !v23 )
    {
      break;
    }

    if ( v12 )
    {
      v28 = v21;
      v30 = (__PAIR64__(
               v12 / 100
             + 1
             + __CFADD__(42949672 * (v12 % 100), v13 / 100)
             + ((42949672 * (unsigned __int64)(v12 % 100)) >> 32),
               42949672 * (v12 % 100) + v13 / 100)
           + (v13 % 100 + 96 * (v12 % 100)) / 100) >> 32;
      v29 = 42949672 * (v12 % 100) + v13 / 100 + (v13 % 100 + 96 * (v12 % 100)) / 100;
      v26 = __PAIR64__(v12, v13)
          - 100
          * (__PAIR64__(
               v12 / 100
             + 1
             + __CFADD__(42949672 * (v12 % 100), v13 / 100)
             + ((42949672 * (unsigned __int64)(v12 % 100)) >> 32),
               42949672 * (v12 % 100) + v13 / 100)
           + (v13 % 100 + 96 * (v12 % 100)) / 100);
      v25 = v26;
      v27 = v30;
      v31 = v29;
      v21 = v28;
      v24 = v31;
    }
    else
    {
      v24 = v13 / 100;
      v25 = v13 % 100;
      HIDWORD(v26) = 0;
      v27 = 0;
    }

    LODWORD(v26) = 2 * v25;
    HIDWORD(v26) = (v25 >> 31) | (2 * HIDWORD(v26));
    v32 = v26 + 1;
    if ( (v26 + 1) >> 32 )
    {
      runtime_panicExtendIndexU();
    }

    if ( (unsigned int)v32 >= 200 )
    {
      runtime_panicIndexU();
    }

    if ( v21->d.len <= v7 - 1 )
    {
      len = v21->d.len;
      runtime_panicIndexU();
    }

    v21->d.array[v7 - 1] = a00010203040506[v32];
    if ( HIDWORD(v26) )
    {
      runtime_panicExtendIndexU();
    }

    if ( (unsigned int)v26 >= 200 )
    {
      runtime_panicIndexU();
    }

    v7 -= 2;
    v33 = &a00010203040506[2 * v25];
    if ( v21->d.len <= v7 )
    {
      runtime_panicIndexU();
    }

    v21->d.array[v7] = *v33;
    v14 = trimmed;
    v13 = v24;
    v12 = v27;
  }

  if ( v22 && v13 != 0 || v23 )
  {
    v34 = __PAIR64__((v13 >> 31) | (2 * v12), 2 * v13) + 1;
    if ( (__PAIR64__((v13 >> 31) | (2 * v12), 2 * v13) + 1) >> 32 )
    {
      runtime_panicExtendIndexU();
    }

    if ( (unsigned int)v34 >= 200 )
    {
      runtime_panicIndexU();
    }

    if ( v21->d.len <= --v7 )
    {
      v40 = v21->d.len;
      runtime_panicIndexU();
    }

    v21->d.array[v7] = a00010203040506[v34];
  }

  if ( v13 >= 10 && v22 || v23 )
  {
    if ( (v13 >> 31) | (2 * v12) )
    {
      runtime_panicExtendIndexU();
    }

    if ( 2 * v13 >= 200 )
    {
      runtime_panicIndexU();
    }

    v35 = v7 - 1;
    if ( v21->d.len <= v35 )
    {
      v39 = v21->d.len;
      runtime_panicIndexU();
    }

    v21->d.array[v35] = a00010203040506[2 * v13];
  }

  while ( 1 )
  {
    nd = v21->nd;
    v37 = nd - 1;
    if ( v21->d.len <= (unsigned int)(nd - 1) )
    {
      v38 = v21->d.len;
      runtime_panicIndex();
    }

    if ( v21->d.array[v37] != 48 )
    {
      break;
    }

    v21->nd = v37;
    ++v14;
  }

  v21->dp = v14 + nd;
}
