// math/big.basicMul
void __gostk math_big_basicMul(math_big_nat z, math_big_nat x, math_big_nat y)
{
  int v3; // r10
  int v4; // r1
  signed __int32 len; // r3
  signed __int32 v6; // r4
  unsigned __int32 cap; // r2
  math_big_Word *array; // r5
  unsigned int j; // r0
  math_big_Word v10; // [sp+1Ch] [bp-10h]
  math_big_Word v11; // [sp+20h] [bp-Ch]
  int i; // [sp+24h] [bp-8h]
  unsigned __int32 v13; // [sp+28h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  len = x.len;
  v6 = y.len;
  cap = z.cap;
  if ( z.cap < (unsigned int)(x.len + y.len) )
  {
    runtime_panicSliceAcap();
  }

  if ( x.len + y.len )
  {
    runtime_memclrNoHeapPointers();
    cap = z.cap;
    len = x.len;
    v6 = y.len;
  }

  array = y.array;
  for ( j = 0; v6 > (int)j; ++j )
  {
    if ( array[j] )
    {
      if ( cap < j + len )
      {
        runtime_panicSliceAcap();
      }

      if ( j > j + len )
      {
        runtime_panicSliceB();
      }

      i = j;
      v13 = j + len;
      v10 = array[j];
      math_big_addMulVVW();
      if ( z.len <= v13 )
      {
        runtime_panicIndex();
      }

      z.array[v13] = v11;
      j = i;
      cap = z.cap;
      len = x.len;
      v6 = y.len;
      array = y.array;
    }
  }
}
