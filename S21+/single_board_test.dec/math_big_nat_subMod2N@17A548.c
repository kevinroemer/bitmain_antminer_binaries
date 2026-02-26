// math/big.nat.subMod2N
// local variable allocation has failed, the output may be wrong!
math_big_nat __gostk math_big_nat_subMod2N(math_big_nat z, math_big_nat x, math_big_nat y, uint n)
{
  int v4; // r10
  int v5; // r1
  signed __int32 v6; // r1
  math_big_Word v7; // r3
  unsigned int v8; // r3
  uint v9; // r1
  signed __int32 v10; // r4
  math_big_Word *array; // r0
  signed __int32 len; // r1
  signed __int32 cap; // r2
  signed __int32 v14; // r3
  signed __int32 v15; // r4
  math_big_Word *v16; // r5
  math_big_Word v17; // r6
  unsigned int v18; // r6
  uint v19; // r4
  signed __int32 v20; // r7
  math_big_Word *v21; // r0
  signed __int32 v22; // r1
  signed __int32 v23; // r2
  signed __int32 v24; // r4
  math_big_Word *v25; // r0
  int v26; // r1
  unsigned int v27; // r2
  unsigned int v28; // r3
  int i; // r4
  math_big_nat za; // [sp+4h] [bp-48h] BYREF
  _BYTE xa[36]; // [sp+10h] [bp-3Ch]
  signed __int32 y_len_0; // [sp+38h] [bp-14h]
  signed __int32 x_cap_0; // [sp+3Ch] [bp-10h]
  signed __int32 x_len_0; // [sp+40h] [bp-Ch]
  math_big_Word *x_array_0; // [sp+48h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = x.len - 1;
  if ( x.len - 1 < 0 )
  {
    v9 = 0;
  }
  else
  {
    v7 = x.array[v6] | (x.array[v6] >> 1);
    v8 = v7 | (v7 >> 2) | ((v7 | (v7 >> 2)) >> 4);
    v9 = 32 - __clz(v8 | (v8 >> 8) | ((v8 | (v8 >> 8)) >> 16)) + 32 * v6;
  }

  if ( n >= v9 )
  {
    len = x.len;
    cap = x.cap;
    array = x.array;
  }
  else
  {
    if ( z.cap )
    {
      v10 = x.cap;
      if ( x.cap && &x.array[x.cap - 1] == &z.array[z.cap - 1] )
      {
        *(math_big_nat *)&xa[16] = math_big_nat_trunc(x, x, n);
        array = *(math_big_Word **)&xa[16];
        len = *(_DWORD *)&xa[20];
        cap = *(_DWORD *)&xa[24];
        goto LABEL_xA654;
      }
    }
    else
    {
      v10 = x.cap;
    }

    memset(&za, 0, sizeof(za));
    *(_DWORD *)xa = x.array;
    *(_QWORD *)&xa[4] = __PAIR64__(v10, x.len);
    *(math_big_nat *)&xa[16] = math_big_nat_trunc(za, *(math_big_nat *)xa, n);
    array = *(math_big_Word **)&xa[16];
    len = *(_DWORD *)&xa[20];
    cap = *(_DWORD *)&xa[24];
  }

LABEL_xA654:
  v14 = y.len;
  v15 = y.len - 1;
  v16 = y.array;
  if ( y.len - 1 < 0 )
  {
    v19 = 0;
  }
  else
  {
    v17 = y.array[v15] | (y.array[v15] >> 1);
    v18 = v17 | (v17 >> 2) | ((v17 | (v17 >> 2)) >> 4);
    v19 = 32 - __clz(v18 | (v18 >> 8) | ((v18 | (v18 >> 8)) >> 16)) + 32 * v15;
  }

  x_array_0 = array;
  x_len_0 = len;
  x_cap_0 = cap;
  if ( n < v19 )
  {
    if ( z.cap )
    {
      v20 = y.cap;
      if ( y.cap && &y.array[y.cap - 1] == &z.array[z.cap - 1] )
      {
        *(math_big_nat *)&xa[16] = math_big_nat_trunc(y, y, n);
        v21 = *(math_big_Word **)&xa[16];
        v22 = *(_DWORD *)&xa[20];
        v23 = *(_DWORD *)&xa[24];

LABEL_xA74C:
        v14 = v22;
        v24 = v23;
        v16 = v21;
        array = x_array_0;
        len = x_len_0;
        cap = x_cap_0;
        goto LABEL_xA76C;
      }
    }
    else
    {
      v20 = y.cap;
    }

    memset(&za, 0, sizeof(za));
    *(_DWORD *)xa = y.array;
    *(_QWORD *)&xa[4] = __PAIR64__(v20, y.len);
    *(math_big_nat *)&xa[16] = math_big_nat_trunc(za, *(math_big_nat *)xa, n);
    v21 = *(math_big_Word **)&xa[16];
    v22 = *(_DWORD *)&xa[20];
    v23 = *(_DWORD *)&xa[24];
    goto LABEL_xA74C;
  }

  v24 = y.cap;

LABEL_xA76C:
  y_len_0 = v14;
  za.array = array;
  *(_QWORD *)&za.len = __PAIR64__(cap, len);
  *(_DWORD *)xa = v16;
  *(_QWORD *)&xa[4] = __PAIR64__(v24, v14);
  if ( math_big_nat_cmp(za, *(math_big_nat *)xa) >= 0 )
  {
    *(_DWORD *)xa = x_array_0;
    *(_QWORD *)&xa[4] = __PAIR64__(x_cap_0, x_len_0);
    *(_DWORD *)&xa[12] = v16;
    *(_QWORD *)&xa[16] = __PAIR64__(v24, y_len_0);
    return math_big_nat_sub(z, *(math_big_nat *)xa, *(math_big_nat *)&xa[12]);
  }
  else
  {
    *(_DWORD *)xa = v16;
    *(_QWORD *)&xa[4] = __PAIR64__(v24, y_len_0);
    *(_DWORD *)&xa[12] = x_array_0;
    *(_QWORD *)&xa[16] = __PAIR64__(x_cap_0, x_len_0);
    *(math_big_nat *)&xa[24] = math_big_nat_sub(z, *(math_big_nat *)xa, *(math_big_nat *)&xa[12]);
    v25 = *(math_big_Word **)&xa[24];
    v26 = *(_DWORD *)&xa[28];
    v27 = *(_DWORD *)&xa[32];
    v28 = n;
    while ( v28 > 32 * v26 )
    {
      if ( v27 < ++v26 )
      {
        *(runtime_slice *)&xa[8] = runtime_growslice(v25, v26, v27, 1, (internal_abi_Type *)&RTYPE_math_big_Word);
        v25 = *(math_big_Word **)&xa[8];
        v26 = *(_DWORD *)&xa[12];
        v27 = *(_DWORD *)&xa[16];
        v28 = n;
      }

      v25[v26 - 1] = 0;
    }

    for ( i = 0; i < v26; ++i )
    {
      v25[i] = ~v25[i];
    }

    za.array = v25;
    *(_QWORD *)&za.len = __PAIR64__(v27, v26);
    *(_DWORD *)xa = v25;
    *(_QWORD *)&xa[4] = __PAIR64__(v27, v26);
    *(math_big_nat *)xa = math_big_nat_trunc(za, *(math_big_nat *)xa, v28);
    return math_big_nat_add(*(math_big_nat *)xa, *(math_big_nat *)xa, math_big_natOne);
  }
}
