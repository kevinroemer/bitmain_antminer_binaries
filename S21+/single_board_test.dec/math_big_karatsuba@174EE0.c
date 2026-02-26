// math/big.karatsuba
void __gostk math_big_karatsuba(math_big_nat z, math_big_nat x, math_big_nat y)
{
  int v3; // r10
  int v4; // r1
  signed __int32 v5; // r0
  unsigned __int32 v6; // r2
  int v7; // r0
  unsigned __int32 v8; // r1
  unsigned __int32 v9; // r4
  int v10; // r0
  signed __int32 len; // r1
  signed __int32 v12; // r0
  signed __int32 cap; // r3
  signed __int32 v14; // r4
  signed __int32 v15; // r5
  math_big_Word *array; // r6
  math_big_Word *v17; // r7
  unsigned __int32 v18; // r8
  math_big_nat zb; // [sp+4h] [bp-80h]
  math_big_nat zc; // [sp+4h] [bp-80h]
  math_big_nat zd; // [sp+4h] [bp-80h]
  math_big_nat ze; // [sp+4h] [bp-80h]
  math_big_nat za; // [sp+4h] [bp-80h]
  math_big_nat xb; // [sp+10h] [bp-74h]
  math_big_nat xc; // [sp+10h] [bp-74h]
  math_big_nat xd; // [sp+10h] [bp-74h]
  math_big_nat xe; // [sp+10h] [bp-74h]
  math_big_nat xf; // [sp+10h] [bp-74h]
  math_big_nat xa; // [sp+10h] [bp-74h]
  math_big_nat ya; // [sp+1Ch] [bp-68h]
  math_big_nat yb; // [sp+1Ch] [bp-68h]
  math_big_nat yc; // [sp+1Ch] [bp-68h]
  int v33; // [sp+28h] [bp-5Ch]
  __int64 v34; // [sp+2Ch] [bp-58h]
  __int64 v35; // [sp+40h] [bp-44h]
  int s; // [sp+48h] [bp-3Ch]
  int sa; // [sp+48h] [bp-3Ch]
  signed __int32 v38; // [sp+4Ch] [bp-38h]
  __int64 v39; // [sp+50h] [bp-34h]
  signed __int32 n2; // [sp+58h] [bp-2Ch]
  __int64 v41; // [sp+5Ch] [bp-28h]
  unsigned __int32 v42; // [sp+60h] [bp-24h]
  math_big_Word *v43; // [sp+74h] [bp-10h]
  math_big_Word *v44; // [sp+80h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( (y.len & 1) != 0 || y.len < math_big_karatsubaThreshold || y.len < 2 )
  {
    math_big_basicMul(z, x, y);
  }
  else
  {
    v5 = y.len >> 1;
    if ( x.len < (unsigned int)(y.len >> 1) )
    {
      runtime_panicSliceB();
    }

    if ( y.len < (unsigned int)(y.len >> 1) )
    {
      runtime_panicSliceB();
    }

    n2 = y.len >> 1;
    v43 = (math_big_Word *)((char *)x.array + ((((y.len >> 1) - x.cap) >> 31) & (4 * v5)));
    xb.array = x.array;
    *(_QWORD *)&xb.len = __PAIR64__(x.cap, v5);
    ya.array = y.array;
    *(_QWORD *)&ya.len = __PAIR64__(y.cap, v5);
    math_big_karatsuba(z, xb, ya);
    if ( z.len < (unsigned __int32)y.len )
    {
      runtime_panicSliceB();
    }

    zb.array = (math_big_Word *)((char *)z.array + (((y.len - z.cap) >> 31) & (4 * y.len)));
    zb.len = z.len - y.len;
    zb.cap = z.cap - y.len;
    xc.array = v43;
    HIDWORD(v35) = x.cap - (y.len >> 1);
    LODWORD(v35) = x.len - (y.len >> 1);
    *(_QWORD *)&xc.len = v35;
    yb.array = (math_big_Word *)((char *)y.array + ((((y.len >> 1) - y.cap) >> 31) & (4 * n2)));
    yb.len = y.len - (y.len >> 1);
    yb.cap = y.cap - (y.len >> 1);
    math_big_karatsuba(zb, xc, yb);
    v6 = n2 + 2 * y.len;
    if ( z.cap < v6 )
    {
      runtime_panicSliceAcap();
    }

    if ( v6 < 2 * y.len )
    {
      runtime_panicSliceB();
    }

    math_big_subVV();
    if ( v33 )
    {
      math_big_subVV();
      v7 = -1;
    }
    else
    {
      v7 = 1;
    }

    v8 = 3 * y.len;
    if ( z.cap < (unsigned int)(3 * y.len) )
    {
      runtime_panicSliceAcap();
    }

    v9 = n2 + 2 * y.len;
    if ( v8 < v9 )
    {
      runtime_panicSliceB();
    }

    v42 = 3 * y.len;
    s = v7;
    HIDWORD(v34) = z.cap - v9;
    LODWORD(v34) = v8 - v9;
    math_big_subVV();
    if ( v33 )
    {
      math_big_subVV();
      v10 = -s;
    }
    else
    {
      v10 = s;
    }

    if ( z.len < v42 )
    {
      runtime_panicSliceB();
    }

    sa = v10;
    HIDWORD(v39) = z.cap - v42;
    LODWORD(v39) = z.len - v42;
    zc.array = (math_big_Word *)((char *)z.array + (((3 * y.len - z.cap) >> 31) & (12 * y.len)));
    zc.len = z.len - v42;
    zc.cap = z.cap - v42;
    xd.array = (math_big_Word *)((char *)z.array + (((2 * y.len - z.cap) >> 31) & (8 * y.len)));
    *(_QWORD *)&xd.len = __PAIR64__(z.cap - 2 * y.len, n2);
    yc.array = (math_big_Word *)((char *)z.array + (((int)(v9 - z.cap) >> 31) & (4 * v9)));
    *(_QWORD *)&yc.len = v34;
    math_big_karatsuba(zc, xd, yc);
    len = z.len;
    v12 = y.len;
    if ( z.len < (unsigned int)(4 * y.len) )
    {
      runtime_panicSliceB();
    }

    cap = z.cap;
    v14 = z.cap - 4 * y.len;
    v15 = ((4 * y.len - z.cap) >> 31) & (16 * y.len);
    array = z.array;
    v17 = (math_big_Word *)((char *)z.array + v15);
    v18 = z.len - 4 * y.len;
    v38 = v14;
    if ( v15 )
    {
      runtime_memmove();
      v12 = y.len;
      len = z.len;
      cap = z.cap;
      v14 = z.cap - 4 * y.len;
      array = z.array;
      v17 = (math_big_Word *)((char *)z.array + v15);
    }

    HIDWORD(v41) = cap - (v12 >> 1);
    v44 = (math_big_Word *)((char *)array + ((((v12 >> 1) - cap) >> 31) & (4 * n2)));
    zd.array = v44;
    LODWORD(v41) = len - (v12 >> 1);
    *(_QWORD *)&zd.len = v41;
    xe.array = v17;
    *(_QWORD *)&xe.len = __PAIR64__(v14, v18);
    math_big_karatsubaAdd(zd, xe, v12);
    if ( y.len > v18 )
    {
      runtime_panicSliceB();
    }

    ze.array = v44;
    *(_QWORD *)&ze.len = v41;
    xf.array = (math_big_Word *)((char *)z.array + v15 + (((y.len - v38) >> 31) & (4 * y.len)));
    xf.len = v18 - y.len;
    xf.cap = v38 - y.len;
    math_big_karatsubaAdd(ze, xf, y.len);
    za.array = v44;
    *(_QWORD *)&za.len = v41;
    xa.array = (math_big_Word *)((char *)z.array + (((3 * y.len - z.cap) >> 31) & (12 * y.len)));
    *(_QWORD *)&xa.len = v39;
    if ( sa <= 0 )
    {
      math_big_karatsubaSub(za, xa, y.len);
    }
    else
    {
      math_big_karatsubaAdd(za, xa, y.len);
    }
  }
}
