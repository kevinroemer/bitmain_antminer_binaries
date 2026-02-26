// math/big.karatsubaSqr
void __gostk math_big_karatsubaSqr(math_big_nat z, math_big_nat x)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 v4; // r2
  signed __int32 v5; // r0
  signed __int32 len; // r1
  signed __int32 n; // r0
  signed __int32 cap; // r3
  signed __int32 v9; // r4
  signed __int32 v10; // r5
  math_big_Word *array; // r6
  math_big_Word *v12; // r7
  math_big_nat za; // [sp+4h] [bp-64h]
  math_big_nat zb; // [sp+4h] [bp-64h]
  math_big_nat zc; // [sp+4h] [bp-64h]
  math_big_nat zd; // [sp+4h] [bp-64h]
  math_big_nat ze; // [sp+4h] [bp-64h]
  math_big_nat zf; // [sp+4h] [bp-64h]
  math_big_nat xa; // [sp+10h] [bp-58h]
  math_big_nat xb; // [sp+10h] [bp-58h]
  math_big_nat xc; // [sp+10h] [bp-58h]
  math_big_nat xd; // [sp+10h] [bp-58h]
  math_big_nat xe; // [sp+10h] [bp-58h]
  math_big_nat xf; // [sp+10h] [bp-58h]
  int v25; // [sp+28h] [bp-40h]
  signed __int32 v26; // [sp+38h] [bp-30h]
  __int64 v27; // [sp+3Ch] [bp-2Ch]
  signed __int32 n2; // [sp+44h] [bp-24h]
  __int64 v29; // [sp+48h] [bp-20h]
  unsigned __int32 v30; // [sp+50h] [bp-18h]
  math_big_Word *v31; // [sp+64h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (x.len & 1) != 0 || x.len < math_big_karatsubaSqrThreshold || x.len < 2 )
  {
    if ( z.cap < (unsigned int)(2 * x.len) )
    {
      runtime_panicSliceAcap();
    }

    za.array = z.array;
    za.len = 2 * x.len;
    za.cap = z.cap;
    math_big_basicSqr(za, x);
  }
  else
  {
    if ( x.len < (unsigned int)(x.len >> 1) )
    {
      runtime_panicSliceB();
    }

    n2 = x.len >> 1;
    xa.array = x.array;
    *(_QWORD *)&xa.len = __PAIR64__(x.cap, x.len >> 1);
    math_big_karatsubaSqr(z, xa);
    if ( z.len < (unsigned __int32)x.len )
    {
      runtime_panicSliceB();
    }

    zb.array = (math_big_Word *)((char *)z.array + (((x.len - z.cap) >> 31) & (4 * x.len)));
    zb.len = z.len - x.len;
    zb.cap = z.cap - x.len;
    xb.array = (math_big_Word *)((char *)x.array + ((((x.len >> 1) - x.cap) >> 31) & (4 * n2)));
    xb.len = x.len - (x.len >> 1);
    xb.cap = x.cap - (x.len >> 1);
    math_big_karatsubaSqr(zb, xb);
    v4 = n2 + 2 * x.len;
    if ( z.cap < v4 )
    {
      runtime_panicSliceAcap();
    }

    if ( v4 < 2 * x.len )
    {
      runtime_panicSliceB();
    }

    math_big_subVV();
    if ( v25 )
    {
      math_big_subVV();
    }

    v5 = 3 * x.len;
    if ( z.len < (unsigned int)(3 * x.len) )
    {
      runtime_panicSliceB();
    }

    HIDWORD(v27) = z.cap - v5;
    LODWORD(v27) = z.len - v5;
    zc.array = (math_big_Word *)((char *)z.array + (((3 * x.len - z.cap) >> 31) & (12 * x.len)));
    zc.len = z.len - v5;
    zc.cap = z.cap - v5;
    xc.array = (math_big_Word *)((char *)z.array + (((2 * x.len - z.cap) >> 31) & (8 * x.len)));
    *(_QWORD *)&xc.len = __PAIR64__(z.cap - 2 * x.len, n2);
    math_big_karatsubaSqr(zc, xc);
    len = z.len;
    n = x.len;
    if ( z.len < (unsigned int)(4 * x.len) )
    {
      runtime_panicSliceB();
    }

    cap = z.cap;
    v9 = z.cap - 4 * x.len;
    v10 = ((4 * x.len - z.cap) >> 31) & (16 * x.len);
    array = z.array;
    v12 = (math_big_Word *)((char *)z.array + v10);
    v30 = z.len - 4 * x.len;
    v26 = v9;
    if ( v10 )
    {
      runtime_memmove();
      n = x.len;
      len = z.len;
      cap = z.cap;
      v9 = z.cap - 4 * x.len;
      array = z.array;
      v12 = (math_big_Word *)((char *)z.array + v10);
    }

    HIDWORD(v29) = cap - (n >> 1);
    v31 = (math_big_Word *)((char *)array + ((((n >> 1) - cap) >> 31) & (4 * n2)));
    zd.array = v31;
    LODWORD(v29) = len - (n >> 1);
    *(_QWORD *)&zd.len = v29;
    xd.array = v12;
    *(_QWORD *)&xd.len = __PAIR64__(v9, z.len - 4 * x.len);
    math_big_karatsubaAdd(zd, xd, n);
    if ( x.len > v30 )
    {
      runtime_panicSliceB();
    }

    ze.array = v31;
    *(_QWORD *)&ze.len = v29;
    xe.array = (math_big_Word *)((char *)z.array + v10 + (((x.len - v26) >> 31) & (4 * x.len)));
    xe.len = v30 - x.len;
    xe.cap = v26 - x.len;
    math_big_karatsubaAdd(ze, xe, x.len);
    zf.array = v31;
    *(_QWORD *)&zf.len = v29;
    xf.array = (math_big_Word *)((char *)z.array + (((3 * x.len - z.cap) >> 31) & (12 * x.len)));
    *(_QWORD *)&xf.len = v27;
    math_big_karatsubaSub(zf, xf, x.len);
  }
}
