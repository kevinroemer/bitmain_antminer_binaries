// math/big.karatsubaAdd
void __gostk math_big_karatsubaAdd(math_big_nat z, math_big_nat x, int n)
{
  int v3; // r10
  int v4; // r1
  unsigned __int32 v5; // r1
  int v6; // [sp+28h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( z.cap < (unsigned int)n )
  {
    runtime_panicSliceAcap();
  }

  math_big_addVV();
  if ( v6 )
  {
    v5 = n + (n >> 1);
    if ( z.cap < v5 )
    {
      runtime_panicSliceAcap();
    }

    if ( n > v5 )
    {
      runtime_panicSliceB();
    }

    if ( z.len < (unsigned int)n )
    {
      runtime_panicSliceB();
    }

    math_big_addVW();
  }
}
