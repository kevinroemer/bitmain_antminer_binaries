// math/big.nat.and
math_big_nat __gostk math_big_nat_and(math_big_nat z, math_big_nat x, math_big_nat y)
{
  int v3; // r10
  int v4; // r1
  unsigned __int32 v5; // r1
  int len; // r3
  unsigned __int32 v7; // r0
  unsigned __int32 cap; // r2
  int v9; // r4
  math_big_Word *array; // r5
  unsigned __int32 i; // r8
  math_big_Word *v12; // [sp+10h] [bp-Ch]
  unsigned __int32 v13; // [sp+14h] [bp-8h]
  int m; // [sp+18h] [bp-4h]
  math_big_nat result; // [sp+44h] [bp+28h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = x.len;
  len = y.len;
  v7 = y.len;
  if ( x.len <= y.len )
  {
    len = x.len;
  }

  cap = z.cap;
  if ( z.cap < len )
  {
    m = len;
    if ( len == 1 )
    {
      v12 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
      v5 = x.len;
      v9 = 1;
      cap = 1;
      len = 1;
    }
    else
    {
      v13 = len + 4;
      v12 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, len, len + 4);
      v5 = x.len;
      v9 = m;
      cap = v13;
      len = m;
    }

    array = v12;
    v7 = y.len;
  }
  else
  {
    if ( z.cap < (unsigned int)len )
    {
      runtime_panicSliceAcap();
    }

    v9 = len;
    array = z.array;
  }

  for ( i = 0; (int)i < v9; ++i )
  {
    if ( v5 <= i )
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

    array[i] = x.array[i] & y.array[i];
  }

  while ( len > 0 && !array[len - 1] )
  {
    --len;
  }

  if ( len > cap )
  {
    runtime_panicSliceAcap();
  }

  result.array = array;
  result.len = len;
  result.cap = cap;
  return result;
}
