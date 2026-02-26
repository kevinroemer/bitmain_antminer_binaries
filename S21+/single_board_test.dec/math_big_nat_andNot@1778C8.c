// math/big.nat.andNot
math_big_nat __gostk math_big_nat_andNot(math_big_nat z, math_big_nat x, math_big_nat y)
{
  int v3; // r10
  int v4; // r1
  signed __int32 len; // r1
  unsigned __int32 v6; // r3
  int v7; // r0
  unsigned __int32 cap; // r4
  unsigned __int32 v9; // r2
  math_big_Word *array; // r5
  unsigned int i; // r8
  math_big_Word *v12; // [sp+10h] [bp-14h]
  math_big_Word *v13; // [sp+10h] [bp-14h]
  int v14; // [sp+14h] [bp-10h]
  int n; // [sp+1Ch] [bp-8h]
  math_big_nat result; // [sp+4Ch] [bp+28h]

  v4 = *(_DWORD *)(v3 + 8);
  len = x.len;
  v6 = y.len;
  v7 = x.len;
  if ( x.len >= y.len )
  {
    len = y.len;
  }

  cap = z.cap;
  if ( z.cap < x.len )
  {
    n = len;
    if ( x.len == 1 )
    {
      v12 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
      len = n;
      v9 = 1;
      v6 = y.len;
      cap = 1;
      array = v12;
      v7 = 1;
    }
    else
    {
      v13 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, x.len, x.len + 4);
      len = n;
      v9 = x.len;
      v6 = y.len;
      cap = x.len + 4;
      array = v13;
      v7 = x.len;
    }
  }
  else
  {
    v9 = x.len;
    array = z.array;
  }

  for ( i = 0; len > (int)i; ++i )
  {
    if ( v9 <= i )
    {
      runtime_panicIndex();
    }

    if ( v6 <= i )
    {
      runtime_panicIndex();
    }

    if ( i >= v7 )
    {
      runtime_panicIndex();
    }

    array[i] = x.array[i] & ~y.array[i];
  }

  if ( v9 > cap )
  {
    runtime_panicSliceAcap();
  }

  if ( v9 < len )
  {
    runtime_panicSliceB();
  }

  if ( (char *)x.array + (((len - x.cap) >> 31) & (4 * len)) != (char *)array + (((int)(len - cap) >> 31) & (4 * len)) )
  {
    v14 = v7;
    runtime_memmove();
    v7 = v14;
  }

  while ( v7 > 0 && !array[v7 - 1] )
  {
    --v7;
  }

  if ( v7 > cap )
  {
    runtime_panicSliceAcap();
  }

  result.array = array;
  result.len = v7;
  result.cap = cap;
  return result;
}
