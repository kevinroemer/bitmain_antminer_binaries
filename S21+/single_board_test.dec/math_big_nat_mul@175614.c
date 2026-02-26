// math/big.nat.mul
math_big_nat __gostk math_big_nat_mul(math_big_nat z, math_big_nat x, math_big_nat y)
{
  int v3; // r10
  int v4; // r1
  signed __int32 v5; // r0
  signed __int32 v6; // r3
  unsigned __int32 cap; // r4
  bool v8; // zf
  math_big_Word *array; // r6
  unsigned __int32 v10; // r2
  math_big_Word *v11; // r8
  unsigned __int32 v12; // r7
  math_big_Word *v13; // r12
  unsigned int v14; // r9
  signed __int32 v15; // r1
  signed __int32 j; // r1
  unsigned __int32 v17; // r3
  int v18; // r9
  unsigned __int32 v19; // r2
  signed __int32 v20; // r1
  signed __int32 v21; // r3
  math_big_Word *v22; // r5
  signed __int32 k; // r1
  signed __int32 v24; // r8
  signed __int32 v25; // r0
  math_big_Word *v26; // r1
  int v27; // r2
  signed __int32 v28; // r3
  signed __int32 v29; // r4
  math_big_Word *v30; // r5
  signed __int32 v31; // r6
  math_big_Word *v32; // r7
  __int64 v33; // r8
  int v34; // r12
  int v35; // r1
  unsigned int v36; // lr
  int v37; // r6
  math_big_Word *v38; // r4
  math_big_nat et; // [sp+4h] [bp-90h]
  math_big_nat eta; // [sp+4h] [bp-90h]
  math_big_nat etb; // [sp+4h] [bp-90h]
  math_big_nat etc; // [sp+4h] [bp-90h]
  math_big_nat etd; // [sp+4h] [bp-90h]
  math_big_nat ete; // [sp+4h] [bp-90h]
  math_big_nat etf; // [sp+4h] [bp-90h]
  math_big_nat *len; // [sp+8h] [bp-8Ch]
  interface__0 lena; // [sp+8h] [bp-8Ch]
  math_big_nat xa; // [sp+10h] [bp-84h]
  math_big_nat xb; // [sp+10h] [bp-84h]
  math_big_nat xc; // [sp+10h] [bp-84h]
  math_big_nat xd; // [sp+10h] [bp-84h]
  math_big_nat xe; // [sp+10h] [bp-84h]
  math_big_nat ya; // [sp+1Ch] [bp-78h]
  math_big_nat yb; // [sp+1Ch] [bp-78h]
  math_big_nat yc; // [sp+1Ch] [bp-78h]
  math_big_nat yd; // [sp+1Ch] [bp-78h]
  math_big_nat ye; // [sp+1Ch] [bp-78h]
  math_big_nat v58; // [sp+28h] [bp-6Ch]
  math_big_nat v59; // [sp+28h] [bp-6Ch]
  math_big_nat v60; // [sp+28h] [bp-6Ch]
  signed __int32 z_len_0; // [sp+34h] [bp-60h]
  signed __int32 z_cap_1; // [sp+38h] [bp-5Ch]
  signed __int32 z_cap_0; // [sp+3Ch] [bp-58h]
  unsigned __int32 i; // [sp+40h] [bp-54h]
  __int64 v65; // [sp+44h] [bp-50h]
  unsigned int v66; // [sp+4Ch] [bp-48h]
  int v67; // [sp+60h] [bp-34h]
  signed __int32 v68; // [sp+64h] [bp-30h]
  int v69; // [sp+68h] [bp-2Ch]
  int v70; // [sp+68h] [bp-2Ch]
  int n; // [sp+74h] [bp-20h]
  unsigned __int32 v72; // [sp+78h] [bp-1Ch]
  math_big_Word *z_array_1; // [sp+7Ch] [bp-18h]
  math_big_nat *v74; // [sp+8Ch] [bp-8h]
  math_big_nat result; // [sp+BCh] [bp+28h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = x.len;
  v6 = y.len;
  if ( x.len < y.len )
  {
    return math_big_nat_mul(z, y, x);
  }

  if ( !x.len || !y.len )
  {
    result.array = z.array;
    result.len = 0;
    result.cap = z.cap;
    return result;
  }

  if ( y.len == 1 )
  {
    return math_big_nat_mulAddWW(z, x, *y.array, 0);
  }

  cap = z.cap;
  v8 = z.cap == 0;
  if ( z.cap )
  {
    array = z.array;
    v10 = x.cap;
    v11 = x.array;
    if ( &x.array[x.cap - 1] == &z.array[z.cap - 1] )
    {
      v12 = y.cap;
      v13 = y.array;

LABEL_x56C4:
      cap = 0;
      array = nullptr;
      goto LABEL_x56D8;
    }

    v8 = z.cap == 0;
  }
  else
  {
    v10 = x.cap;
    array = z.array;
    v11 = x.array;
  }

  if ( !v8 )
  {
    v12 = y.cap;
    v13 = y.array;
    if ( &y.array[y.cap - 1] != &array[z.cap - 1] )
    {
      goto LABEL_x56D8;
    }

    goto LABEL_x56C4;
  }

  v12 = y.cap;
  v13 = y.array;

LABEL_x56D8:
  if ( y.len < math_big_karatsubaThreshold )
  {
    v15 = x.len + y.len;
    if ( (int)cap < x.len + y.len )
    {
      if ( v15 == 1 )
      {
        array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
        v5 = x.len;
        v10 = x.cap;
        v6 = y.len;
        v12 = y.cap;
        v11 = x.array;
        v13 = y.array;
        cap = 1;
        v15 = 1;
      }
      else
      {
        z_cap_0 = v15 + 4;
        array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, x.len + y.len, v15 + 4);
        v5 = x.len;
        v10 = x.cap;
        v6 = y.len;
        v12 = y.cap;
        v11 = x.array;
        v13 = y.array;
        cap = z_cap_0;
        v15 = x.len + y.len;
      }
    }

    else if ( cap < x.len + y.len )
    {
      runtime_panicSliceAcap();
    }

    z_len_0 = v15;
    et.array = array;
    *(_QWORD *)&et.len = __PAIR64__(cap, v15);
    xa.array = v11;
    *(_QWORD *)&xa.len = __PAIR64__(v10, v5);
    ya.array = v13;
    *(_QWORD *)&ya.len = __PAIR64__(v12, v6);
    math_big_basicMul(et, xa, ya);
    for ( j = z_len_0; j > 0 && !array[j - 1]; --j )
    {
      ;
    }

    if ( j > cap )
    {
      runtime_panicSliceAcap();
    }

    result.array = array;
    result.len = j;
    result.cap = cap;
  }
  else
  {
    v14 = 0;
    while ( v6 > math_big_karatsubaThreshold )
    {
      v6 >>= 1;
      ++v14;
    }

    v17 = v6 << v14;
    if ( v14 >= 256 )
    {
      v17 = 0;
    }

    if ( v10 < v17 )
    {
      runtime_panicSliceAcap();
    }

    if ( v12 < v17 )
    {
      runtime_panicSliceAcap();
    }

    v18 = x.len + y.len;
    if ( x.len + y.len <= (int)(6 * v17) )
    {
      v18 = 6 * v17;
    }

    i = v17;
    v72 = x.len + y.len;
    n = 3 * v17;
    if ( (int)cap < v18 )
    {
      if ( v18 == 1 )
      {
        array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
        v10 = x.cap;
        v17 = i;
        v12 = y.cap;
        v11 = x.array;
        v13 = y.array;
        cap = 1;
        v18 = 1;
      }
      else
      {
        array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v18, v18 + 4);
        v10 = x.cap;
        v17 = i;
        v12 = y.cap;
        v11 = x.array;
        v13 = y.array;
        cap = v18 + 4;
      }
    }

    else if ( cap < v18 )
    {
      runtime_panicSliceAcap();
    }

    z_cap_1 = cap;
    z_array_1 = array;
    eta.array = array;
    *(_QWORD *)&eta.len = __PAIR64__(cap, v18);
    xb.array = v11;
    *(_QWORD *)&xb.len = __PAIR64__(v10, v17);
    yb.array = v13;
    *(_QWORD *)&yb.len = __PAIR64__(v12, v17);
    math_big_karatsuba(eta, xb, yb);
    v19 = cap;
    v20 = x.len + y.len;
    if ( cap < v72 )
    {
      runtime_panicSliceAcap();
    }

    v21 = i;
    if ( v72 < 2 * i )
    {
      runtime_panicSliceB();
    }

    v22 = array;
    if ( v72 != 2 * i )
    {
      runtime_memclrNoHeapPointers();
      v20 = x.len + y.len;
      v19 = cap;
      v21 = i;
      v22 = array;
    }

    if ( y.len > v21 || x.len != y.len )
    {
      len = math_big_getNat(n);
      for ( k = i; k > 0 && !x.array[k - 1]; --k )
      {
        ;
      }

      if ( x.cap < (unsigned int)k )
      {
        runtime_panicSliceAcap();
      }

      if ( y.len < i )
      {
        runtime_panicSliceB();
      }

      v74 = len;
      v24 = len->cap;
      *(_QWORD *)&etb.array = *(_QWORD *)&len->array;
      etb.cap = v24;
      xc.array = x.array;
      *(_QWORD *)&xc.len = __PAIR64__(x.cap, k);
      yc.array = (math_big_Word *)((char *)y.array + (((int)(i - y.cap) >> 31) & (4 * i)));
      yc.len = y.len - i;
      yc.cap = y.cap - i;
      v58 = math_big_nat_mul(etb, xc, yc);
      etc.array = array;
      *(_QWORD *)&etc.len = __PAIR64__(cap, v72);
      math_big_addAt(etc, v58, i);
      v25 = i;
      v26 = y.array;
      v27 = i;
      while ( v25 > 0 && !y.array[v25 - 1] )
      {
        --v25;
      }

      v28 = y.cap;
      if ( y.cap < (unsigned int)v25 )
      {
        runtime_panicSliceAcap();
      }

      v68 = v25;
      v29 = x.len;
      v30 = x.array;
      v31 = x.cap;
      v32 = v58.array;
      v33 = *(_QWORD *)&v58.len;
      v34 = i;
      while ( v29 > v27 )
      {
        if ( v29 < (unsigned int)v27 )
        {
          runtime_panicSliceB();
        }

        v36 = v31 - v27;
        v37 = v29 - v27;
        v38 = (math_big_Word *)((char *)v30 + (((signed int)-v36 >> 31) & (4 * v27)));
        if ( v34 >= v37 )
        {
          v34 = v37;
        }

        v70 = v27;
        while ( v34 > 0 && !v38[v34 - 1] )
        {
          --v34;
        }

        if ( v34 > v36 )
        {
          runtime_panicSliceAcap();
        }

        v66 = v36;
        v67 = v34;
        etd.array = v32;
        *(_QWORD *)&etd.len = v33;
        xd.array = (math_big_Word *)((char *)v30 + (((signed int)-v36 >> 31) & (4 * v27)));
        *(_QWORD *)&xd.len = __PAIR64__(v36, v34);
        yd.array = v26;
        *(_QWORD *)&yd.len = __PAIR64__(v28, v25);
        v59 = math_big_nat_mul(etd, xd, yd);
        v35 = v70;
        v69 = i + v70;
        ete.array = z_array_1;
        *(_QWORD *)&ete.len = __PAIR64__(z_cap_1, v72);
        math_big_addAt(ete, v59, v35);
        xe.array = v38;
        *(_QWORD *)&xe.len = __PAIR64__(v66, v67);
        ye.array = (math_big_Word *)((char *)y.array + (((int)(i - y.cap) >> 31) & (4 * i)));
        LODWORD(v65) = y.len - i;
        HIDWORD(v65) = y.cap - i;
        *(_QWORD *)&ye.len = v65;
        v60 = math_big_nat_mul(v59, xe, ye);
        etf.array = z_array_1;
        *(_QWORD *)&etf.len = __PAIR64__(z_cap_1, v72);
        math_big_addAt(etf, v60, v69);
        v25 = v68;
        v26 = y.array;
        v28 = y.cap;
        v29 = x.len;
        v30 = x.array;
        v31 = x.cap;
        v34 = i;
        v27 = v69;
        v33 = *(_QWORD *)&v60.len;
        v32 = v60.array;
      }

      lena._type = (internal_abi_Type *)&RTYPE__ptr_math_big_nat;
      lena.data = v74;
      sync__ptr_Pool_Put(&math_big_natPool, lena);
      v20 = x.len + y.len;
      v19 = z_cap_1;
      v22 = z_array_1;
    }

    while ( v20 > 0 && !v22[v20 - 1] )
    {
      --v20;
    }

    if ( v20 > v19 )
    {
      runtime_panicSliceAcap();
    }

    result.array = v22;
    result.len = v20;
    result.cap = v19;
  }

  return result;
}
