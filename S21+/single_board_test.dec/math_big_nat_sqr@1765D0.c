// math/big.nat.sqr
math_big_nat __gostk math_big_nat_sqr(math_big_nat z, math_big_nat x)
{
  int v2; // r10
  int v3; // r1
  signed __int32 v4; // r0
  math_big_Word v5; // r0
  unsigned __int32 cap; // r3
  math_big_Word *array; // r1
  signed __int32 i; // r0
  signed __int32 v9; // r3
  math_big_Word *v10; // r5
  unsigned __int32 v11; // r2
  math_big_Word *v12; // r7
  unsigned int v13; // r6
  signed __int32 v14; // r1
  signed __int32 m; // r1
  signed __int32 v16; // r1
  signed __int32 j; // r1
  unsigned __int32 v18; // r0
  int v19; // r6
  unsigned __int32 v20; // r2
  signed __int32 v21; // r0
  signed __int32 v22; // r3
  int v23; // r4
  signed __int32 v24; // r5
  math_big_Word *v25; // r8
  signed __int32 n; // r1
  signed __int32 v27; // r7
  math_big_nat et; // [sp+4h] [bp-88h]
  math_big_nat eta; // [sp+4h] [bp-88h]
  math_big_nat etb; // [sp+4h] [bp-88h]
  math_big_nat etc; // [sp+4h] [bp-88h]
  math_big_nat etd; // [sp+4h] [bp-88h]
  math_big_nat ete; // [sp+4h] [bp-88h]
  math_big_nat etf; // [sp+4h] [bp-88h]
  math_big_nat *len; // [sp+8h] [bp-84h]
  interface__0 lena; // [sp+8h] [bp-84h]
  math_big_nat xa; // [sp+10h] [bp-7Ch]
  math_big_nat xb; // [sp+10h] [bp-7Ch]
  math_big_nat xc; // [sp+10h] [bp-7Ch]
  math_big_nat xd; // [sp+10h] [bp-7Ch]
  math_big_nat xe; // [sp+10h] [bp-7Ch]
  math_big_nat y; // [sp+1Ch] [bp-70h]
  math_big_nat ya; // [sp+1Ch] [bp-70h]
  math_big_nat yb; // [sp+1Ch] [bp-70h]
  math_big_nat v45; // [sp+28h] [bp-64h]
  signed __int32 v46; // [sp+34h] [bp-58h]
  signed __int32 v47; // [sp+38h] [bp-54h]
  unsigned __int32 z_cap_2; // [sp+3Ch] [bp-50h]
  signed __int32 z_cap_0a; // [sp+40h] [bp-4Ch]
  unsigned __int32 z_cap_0; // [sp+40h] [bp-4Ch]
  signed __int32 z_cap_1a; // [sp+44h] [bp-48h]
  unsigned __int32 z_cap_1; // [sp+44h] [bp-48h]
  int k; // [sp+48h] [bp-44h]
  __int64 v54; // [sp+4Ch] [bp-40h]
  math_big_Word d; // [sp+68h] [bp-24h]
  signed __int32 v56; // [sp+70h] [bp-1Ch]
  math_big_Word *z_array_2; // [sp+74h] [bp-18h]
  math_big_nat *z_4; // [sp+84h] [bp-8h]
  math_big_nat result; // [sp+A8h] [bp+1Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = x.len;
  if ( x.len )
  {
    if ( x.len == 1 )
    {
      v5 = *x.array;
      cap = z.cap;
      if ( z.cap < 2 )
      {
        d = *x.array;
        array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 2, 6);
        cap = 6;
        v5 = d;
      }
      else
      {
        array = z.array;
      }

      *(_QWORD *)array = v5 * (unsigned __int64)v5;
      for ( i = 2; i > 0 && !array[i - 1]; --i )
      {
        ;
      }

      if ( i > cap )
      {
        runtime_panicSliceAcap();
      }

      result.array = array;
      result.len = i;
      result.cap = cap;
    }
    else
    {
      v9 = z.cap;
      if ( z.cap )
      {
        v10 = z.array;
        v11 = x.cap;
        v12 = x.array;
        if ( &x.array[x.cap - 1] == &z.array[z.cap - 1] )
        {
          v9 = 0;
          v10 = nullptr;
        }
      }
      else
      {
        v11 = x.cap;
        v12 = x.array;
        v10 = z.array;
      }

      if ( x.len < math_big_basicSqrThreshold )
      {
        v16 = 2 * x.len;
        if ( v9 < 2 * x.len )
        {
          if ( v16 == 1 )
          {
            v10 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
            v4 = x.len;
            v11 = x.cap;
            v12 = x.array;
            v9 = 1;
            v16 = 1;
          }
          else
          {
            z_cap_1a = v16 + 4;
            v10 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 2 * x.len, v16 + 4);
            v4 = x.len;
            v11 = x.cap;
            v12 = x.array;
            v9 = z_cap_1a;
            v16 = 2 * x.len;
          }
        }

        else if ( v9 < (unsigned int)(2 * x.len) )
        {
          runtime_panicSliceAcap();
        }

        z_cap_1 = v9;
        v47 = v16;
        eta.array = v10;
        *(_QWORD *)&eta.len = __PAIR64__(v9, v16);
        xb.array = v12;
        *(_QWORD *)&xb.len = __PAIR64__(v11, v4);
        y.array = v12;
        *(_QWORD *)&y.len = __PAIR64__(v11, v4);
        math_big_basicMul(eta, xb, y);
        for ( j = v47; j > 0 && !v10[j - 1]; --j )
        {
          ;
        }

        if ( j > z_cap_1 )
        {
          runtime_panicSliceAcap();
        }

        result.array = v10;
        result.len = j;
        result.cap = z_cap_1;
      }

      else if ( x.len < math_big_karatsubaSqrThreshold )
      {
        v14 = 2 * x.len;
        if ( v9 < 2 * x.len )
        {
          if ( v14 == 1 )
          {
            v10 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
            v4 = x.len;
            v11 = x.cap;
            v12 = x.array;
            v9 = 1;
            v14 = 1;
          }
          else
          {
            z_cap_0a = v14 + 4;
            v10 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 2 * x.len, v14 + 4);
            v4 = x.len;
            v11 = x.cap;
            v12 = x.array;
            v9 = z_cap_0a;
            v14 = 2 * x.len;
          }
        }

        else if ( v9 < (unsigned int)(2 * x.len) )
        {
          runtime_panicSliceAcap();
        }

        z_cap_0 = v9;
        v46 = v14;
        et.array = v10;
        *(_QWORD *)&et.len = __PAIR64__(v9, v14);
        xa.array = v12;
        *(_QWORD *)&xa.len = __PAIR64__(v11, v4);
        math_big_basicSqr(et, xa);
        for ( m = v46; m > 0 && !v10[m - 1]; --m )
        {
          ;
        }

        if ( m > z_cap_0 )
        {
          runtime_panicSliceAcap();
        }

        result.array = v10;
        result.len = m;
        result.cap = z_cap_0;
      }
      else
      {
        v13 = 0;
        while ( v4 > math_big_karatsubaSqrThreshold )
        {
          v4 >>= 1;
          ++v13;
        }

        v18 = v4 << v13;
        if ( v13 >= 256 )
        {
          v18 = 0;
        }

        if ( v11 < v18 )
        {
          runtime_panicSliceAcap();
        }

        v19 = 2 * x.len;
        if ( 2 * x.len <= (int)(6 * v18) )
        {
          v19 = 6 * v18;
        }

        k = v18;
        v56 = 2 * x.len;
        if ( v19 > v9 )
        {
          if ( v19 == 1 )
          {
            v10 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
            v18 = k;
            v11 = x.cap;
            v12 = x.array;
            v9 = 1;
            v19 = 1;
          }
          else
          {
            v10 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v19, v19 + 4);
            v18 = k;
            v11 = x.cap;
            v12 = x.array;
            v9 = v19 + 4;
          }
        }

        else if ( v19 > (unsigned int)v9 )
        {
          runtime_panicSliceAcap();
        }

        z_cap_2 = v9;
        z_array_2 = v10;
        etb.array = v10;
        *(_QWORD *)&etb.len = __PAIR64__(v9, v19);
        xc.array = v12;
        *(_QWORD *)&xc.len = __PAIR64__(v11, v18);
        math_big_karatsubaSqr(etb, xc);
        v20 = z_cap_2;
        v21 = x.len;
        if ( z_cap_2 < 2 * x.len )
        {
          runtime_panicSliceAcap();
        }

        v22 = k;
        v23 = 2 * k;
        if ( 2 * k > (unsigned int)(2 * x.len) )
        {
          runtime_panicSliceB();
        }

        v24 = 2 * x.len;
        v25 = z_array_2;
        if ( v56 != 2 * k )
        {
          runtime_memclrNoHeapPointers();
          v21 = x.len;
          v20 = z_cap_2;
          v22 = k;
          v23 = 2 * k;
          v24 = 2 * x.len;
          v25 = z_array_2;
        }

        if ( v21 > v22 )
        {
          len = math_big_getNat(v23);
          for ( n = k; n > 0 && !x.array[n - 1]; --n )
          {
            ;
          }

          if ( x.cap < (unsigned int)n )
          {
            runtime_panicSliceAcap();
          }

          z_4 = len;
          v27 = len->cap;
          *(_QWORD *)&etc.array = *(_QWORD *)&len->array;
          etc.cap = v27;
          xd.array = x.array;
          *(_QWORD *)&xd.len = __PAIR64__(x.cap, n);
          HIDWORD(v54) = x.cap - k;
          ya.array = (math_big_Word *)((char *)x.array + (((k - x.cap) >> 31) & (4 * k)));
          LODWORD(v54) = x.len - k;
          ya.len = x.len - k;
          ya.cap = x.cap - k;
          v45 = math_big_nat_mul(etc, xd, ya);
          etd.array = z_array_2;
          *(_QWORD *)&etd.len = __PAIR64__(z_cap_2, v56);
          math_big_addAt(etd, v45, k);
          ete.array = z_array_2;
          *(_QWORD *)&ete.len = __PAIR64__(z_cap_2, v56);
          math_big_addAt(ete, v45, k);
          xe.array = (math_big_Word *)((char *)x.array + (((k - x.cap) >> 31) & (4 * k)));
          *(_QWORD *)&xe.len = v54;
          yb = math_big_nat_sqr(v45, xe);
          etf.array = z_array_2;
          *(_QWORD *)&etf.len = __PAIR64__(z_cap_2, v56);
          math_big_addAt(etf, yb, 2 * k);
          lena._type = (internal_abi_Type *)&RTYPE__ptr_math_big_nat;
          lena.data = z_4;
          sync__ptr_Pool_Put(&math_big_natPool, lena);
          v20 = z_cap_2;
          v24 = 2 * x.len;
          v25 = z_array_2;
        }

        while ( v24 > 0 && !v25[v24 - 1] )
        {
          --v24;
        }

        if ( v24 > v20 )
        {
          runtime_panicSliceAcap();
        }

        result.array = v25;
        result.len = v24;
        result.cap = v20;
      }
    }
  }
  else
  {
    result.array = z.array;
    result.len = 0;
    result.cap = z.cap;
  }

  return result;
}
