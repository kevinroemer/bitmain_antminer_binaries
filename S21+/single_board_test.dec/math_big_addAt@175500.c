// math/big.addAt
void __gostk math_big_addAt(math_big_nat z, math_big_nat x, int i)
{
  int v3; // r10
  int v4; // r1
  int v5; // [sp+28h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( x.len )
  {
    if ( z.cap < (unsigned int)(x.len + i) )
    {
      runtime_panicSliceAcap();
    }

    if ( i > (unsigned int)(x.len + i) )
    {
      runtime_panicSliceB();
    }

    if ( z.len < (unsigned int)i )
    {
      runtime_panicSliceB();
    }

    math_big_addVV();
    if ( v5 )
    {
      if ( z.len > x.len + i )
      {
        math_big_addVW();
      }
    }
  }
}
