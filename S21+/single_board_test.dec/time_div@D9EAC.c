// time.div
retval_D9EAC __gostk time_div(time_Time t, __int64 d)
{
  int v2; // r10
  int v3; // r1
  int64 ext; // kr00_8
  int v5; // r3
  int v6; // r5
  int64 n; // kr20_8
  unsigned int v8; // r3
  unsigned int v9; // r12
  _BOOL4 v10; // r0
  int v11; // r4
  unsigned __int8 v12; // r0
  int v13; // r1
  int v14; // r2
  bool v15; // nf
  __int64 v16; // kr60_8
  unsigned int v17; // r1
  unsigned int v18; // r3
  unsigned int v19; // r0
  unsigned int v20; // r2
  unsigned __int64 v21; // kr50_8
  unsigned __int64 v22; // kr58_8
  unsigned int v23; // r0
  unsigned int v24; // r3
  __int64 v25; // r8
  int v26; // r5
  int v27; // r5
  unsigned __int64 v28; // kr70_8
  unsigned __int64 v29; // kr78_8
  unsigned __int64 v30; // kr80_8
  int v31; // r4
  int64 v32; // [sp+14h] [bp-28h]
  int64 v33; // [sp+14h] [bp-28h]
  int64 v34; // [sp+14h] [bp-28h]
  int64 d1_low4; // [sp+2Ch] [bp-10h]
  char v36; // [sp+38h] [bp-4h]
  retval_D9EAC result; // [sp+5Ch] [bp+20h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (t.wall & -9223372036854775808LL) == 0LL )
  {
    ext = t.ext;
  }
  else
  {
    ext = __PAIR64__(
            (unsigned int)((__int64)t.wall >> 31) >> 31,
            (LODWORD(t.wall) >> 30) & 1 | (2 * ((__int64)t.wall >> 31)))
        + 59453308800LL;
  }

  v5 = t.wall & 0x3FFFFFFF;
  if ( ext >= 0 )
  {
    v6 = t.wall & 0x3FFFFFFF;
    n = ext;
  }
  else
  {
    v6 = -v5;
    n = -ext;
    if ( (t.wall & 0x3FFFFFFF) != 0 )
    {
      v6 = 1000000000 - v5;
      n = -1 - ext;
    }
  }

  v8 = HIDWORD(d);
  v9 = d;
  if ( (unsigned int)d < 1000000000 && HIDWORD(d) == 0 || d < 0 )
  {
    v32 = runtime_int64mod(1000000000, 2 * d);
    v10 = HIDWORD(v32) == 0 && (_DWORD)v32 == 0;
    v8 = HIDWORD(d);
    v9 = d;
  }
  else
  {
    v10 = 0;
  }

  if ( !v10 )
  {
    v33 = runtime_int64mod(__SPAIR64__(v8, v9), 1000000000);
    if ( (_DWORD)v33 == 0 && HIDWORD(v33) == 0 )
    {
      d1_low4 = runtime_int64div(d, 1000000000);
      v36 = runtime_int64div(n, d1_low4);
      v34 = runtime_int64mod(n, d1_low4);
      v14 = v36 & 1;
      v16 = v6 + 1000000000 * v34;
      v15 = ext < 0;
      goto LABEL_xA1D0;
    }

    v17 = (1000000000 * (unsigned __int64)HIDWORD(n)) >> 32;
    v18 = 1000000000 * n;
    v19 = ((1000000000 * (unsigned __int64)(unsigned int)n) >> 32) + 1000000000 * HIDWORD(n) + 1;
    if ( 1000000000 * HIDWORD(n) <= v19 )
    {
      v20 = 0;
    }
    else
    {
      v20 = ((unsigned __int64)v17++ + 1) >> 32;
    }

    v21 = v6 + __PAIR64__(v19, v18);
    if ( HIDWORD(v21) < v19 || (unsigned int)v21 < v18 && HIDWORD(v21) == v19 )
    {
      v22 = __PAIR64__(v20, v17) + 1;
      v20 = (__PAIR64__(v20, v17) + 1) >> 32;
      v17 = v22;
    }

    v23 = HIDWORD(d);
    v24 = d;
    while ( v23 >> 31 != 1 )
    {
      v23 = (v24 >> 31) | (2 * v23);
      v24 *= 2;
    }

    v25 = 0;
    while ( 1 )
    {
      if ( v20 > v23 || v24 < v17 && v20 == v23 )
      {
        goto LABEL_xA2E4;
      }

      if ( v24 != v17 || v20 != v23 )
      {
        v31 = 0;
        v28 = v21;
        goto LABEL_xA358;
      }

      if ( HIDWORD(v25) <= (unsigned int)v21 && (_DWORD)v25 == HIDWORD(v21) || (unsigned int)v25 < HIDWORD(v21) )
      {
LABEL_xA2E4:
        v28 = v21 - __PAIR64__(v25, HIDWORD(v25));
        if ( (HIDWORD(v21) == (v21 - __PAIR64__(v25, HIDWORD(v25))) >> 32 && (int)v21 - HIDWORD(v25) > (unsigned int)v21)
           | (HIDWORD(v21) < (v21 - __PAIR64__(v25, HIDWORD(v25))) >> 32) )
        {
          v29 = __PAIR64__(v20, v17) - 1;
          v20 = (__PAIR64__(v20, v17) - 1) >> 32;
          v17 = v29;
        }

        v30 = __PAIR64__(v20, v17) - __PAIR64__(v23, v24);
        v20 = (__PAIR64__(v20, v17) - __PAIR64__(v23, v24)) >> 32;
        v17 = v30;
        v31 = 1;
      }
      else
      {
        v31 = 0;
        v28 = v21;
      }

LABEL_xA358:
      if ( v24 == 0 && v23 == 0 && (_DWORD)d == HIDWORD(v25) && HIDWORD(d) == (_DWORD)v25 )
      {
        v15 = ext < 0;
        v14 = v31;
        v16 = v28;
        goto LABEL_xA1D0;
      }

      v26 = HIDWORD(v25) >> 1;
      HIDWORD(v25) = v24 & 1;
      v27 = v26 | ((_DWORD)v25 << 31);
      LODWORD(v25) = v25 >> 1;
      v24 = (v24 >> 1) | (v23 << 31);
      v23 >>= 1;
      HIDWORD(v25) = v27;
      v21 = v28;
    }
  }

  if ( !v9 )
  {
    runtime_panicdivide();
  }

  v11 = v6 ^ v9;
  runtime_udiv();
  v14 = ((v12 ^ (unsigned __int8)(v11 >> 31)) - (unsigned __int8)(v11 >> 31)) & 1;
  v15 = ext < 0;
  v16 = (v13 ^ (v6 >> 31)) - (v6 >> 31);

LABEL_xA1D0:
  if ( v15 && (HIDWORD(v16) != 0 || (_DWORD)v16 != 0) )
  {
    v14 ^= 1u;
    v16 = d - v16;
  }

  result.qmod2 = v14;
  *(_QWORD *)(&result.qmod2 + 1) = v16;
  return result;
}
