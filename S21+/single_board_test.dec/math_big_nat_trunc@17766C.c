// math/big.nat.trunc
math_big_nat __gostk math_big_nat_trunc(math_big_nat z, math_big_nat x, uint n)
{
  int v3; // r10
  int v4; // r1
  char v5; // r3
  uint v6; // r4
  signed __int32 len; // r5
  signed __int32 v8; // r6
  unsigned __int32 v9; // r7
  math_big_Word *v10; // r0
  int v11; // r3
  signed __int32 cap; // r0
  math_big_Word *array; // r2
  signed __int32 z_cap_0; // [sp+18h] [bp-1Ch]
  signed __int32 v15; // [sp+24h] [bp-10h]
  math_big_Word *z_array_0; // [sp+2Ch] [bp-8h]
  math_big_Word *v17; // [sp+30h] [bp-4h]
  math_big_nat result; // [sp+54h] [bp+20h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = n;
  v6 = n + 31;
  len = x.len;
  if ( x.len < (n + 31) >> 5 )
  {
    cap = z.cap;
    if ( z.cap < x.len )
    {
      if ( x.len == 1 )
      {
        len = 1;
        array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
        cap = 1;
      }
      else
      {
        len = x.len;
        array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, x.len, x.len + 4);
        cap = x.len + 4;
      }
    }
    else
    {
      array = z.array;
    }

    if ( x.array != array )
    {
      v15 = cap;
      v17 = array;
      runtime_memmove();
      cap = v15;
      array = v17;
    }

    result.array = array;
    result.len = len;
    result.cap = cap;
  }
  else
  {
    v8 = v6 >> 5;
    v9 = z.cap;
    if ( z.cap < (int)(v6 >> 5) )
    {
      if ( v8 == 1 )
      {
        v10 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
        v5 = n;
        v8 = 1;
        v9 = 1;
      }
      else
      {
        z_cap_0 = v8 + 4;
        v10 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v6 >> 5, v8 + 4);
        v5 = n;
        v8 = v6 >> 5;
        v9 = z_cap_0;
      }
    }
    else
    {
      v10 = z.array;
    }

    if ( x.array != v10 )
    {
      z_array_0 = v10;
      runtime_memmove();
      v10 = z_array_0;
      v5 = n;
    }

    v11 = v5 & 0x1F;
    if ( v11 )
    {
      if ( v8 < (unsigned int)(v8 - 1) )
      {
        runtime_panicIndex();
      }

      v10[v8 - 1] &= (1 << v11) - 1;
    }

    while ( v8 > 0 && !v10[v8 - 1] )
    {
      --v8;
    }

    if ( v8 > v9 )
    {
      runtime_panicSliceAcap();
    }

    result.array = v10;
    result.len = v8;
    result.cap = v9;
  }

  return result;
}
