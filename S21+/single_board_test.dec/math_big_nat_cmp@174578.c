// math/big.nat.cmp
int __gostk math_big_nat_cmp(math_big_nat x, math_big_nat y)
{
  int v2; // r10
  int v3; // r1
  bool v4; // cc
  signed __int32 i; // r2
  math_big_Word v7; // r0
  math_big_Word v8; // r1

  v3 = *(_DWORD *)(v2 + 8);
  v4 = x.len < y.len;
  if ( x.len == y.len )
  {
    if ( x.len )
    {
      for ( i = x.len - 1; i > 0 && y.array[i] == x.array[i]; --i )
      {
        ;
      }

      if ( x.len <= (unsigned int)i )
      {
        runtime_panicIndex();
      }

      v7 = x.array[i];
      v8 = y.array[i];
      if ( v8 <= v7 )
      {
        return v8 < v7;
      }
      else
      {
        return -1;
      }
    }

    v4 = y.len > 0;
  }

  if ( v4 )
  {
    return -1;
  }
  else
  {
    return 1;
  }
}
