// math/big.nat.or
math_big_nat __gostk math_big_nat_or(math_big_nat z, math_big_nat x, math_big_nat y)
{
  int v3; // r10
  int v4; // r1
  signed __int32 v5; // r1
  int len; // r3
  unsigned __int32 v7; // r0
  unsigned __int32 v8; // r2
  unsigned __int32 cap; // r4
  math_big_Word *array; // r5
  unsigned __int32 v11; // r6
  unsigned int v12; // r7
  math_big_Word *v13; // r8
  unsigned int i; // lr
  math_big_Word *v15; // [sp+10h] [bp-20h]
  math_big_Word *v16; // [sp+10h] [bp-20h]
  int v17; // [sp+14h] [bp-1Ch]
  signed __int32 z_cap_0; // [sp+18h] [bp-18h]
  signed __int32 s_cap_0; // [sp+1Ch] [bp-14h]
  int m; // [sp+20h] [bp-10h]
  int n; // [sp+24h] [bp-Ch]
  math_big_Word *s_array_0; // [sp+2Ch] [bp-4h]
  math_big_nat result; // [sp+58h] [bp+28h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = x.len;
  len = y.len;
  v7 = y.len;
  v8 = x.len;
  if ( x.len >= y.len )
  {
    len = x.len;
    v5 = y.len;
    cap = x.cap;
    array = x.array;
  }
  else
  {
    cap = y.cap;
    array = y.array;
  }

  s_cap_0 = cap;
  s_array_0 = array;
  v11 = z.cap;
  if ( z.cap < len )
  {
    m = len;
    n = v5;
    if ( len == 1 )
    {
      v15 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
      v5 = n;
      v8 = x.len;
      v12 = 1;
      v11 = 1;
      v13 = v15;
      len = 1;
    }
    else
    {
      z_cap_0 = len + 4;
      v16 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, len, len + 4);
      v5 = n;
      v8 = x.len;
      v12 = m;
      v11 = z_cap_0;
      v13 = v16;
      len = m;
    }

    v7 = y.len;
  }
  else
  {
    if ( z.cap < (unsigned int)len )
    {
      runtime_panicSliceAcap();
    }

    v12 = len;
    v13 = z.array;
  }

  for ( i = 0; v5 > (int)i; ++i )
  {
    if ( v8 <= i )
    {
      runtime_panicIndex();
    }

    if ( v7 <= i )
    {
      runtime_panicIndex();
    }

    if ( i >= len )
    {
      runtime_panicIndex();
    }

    v13[i] = x.array[i] | y.array[i];
    cap = s_cap_0;
    array = s_array_0;
  }

  if ( v11 < v12 )
  {
    runtime_panicSliceAcap();
  }

  if ( v5 > v12 )
  {
    runtime_panicSliceB();
  }

  if ( cap < v12 )
  {
    runtime_panicSliceAcap();
  }

  if ( (char *)array + (((int)(v5 - cap) >> 31) & (4 * v5)) != (char *)v13 + (((int)(v5 - v11) >> 31) & (4 * v5)) )
  {
    v17 = len;
    runtime_memmove();
    len = v17;
  }

  while ( len > 0 && !v13[len - 1] )
  {
    --len;
  }

  if ( len > v11 )
  {
    runtime_panicSliceAcap();
  }

  result.array = v13;
  result.len = len;
  result.cap = v11;
  return result;
}
