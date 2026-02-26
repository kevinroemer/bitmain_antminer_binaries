// math/big.nat.mulAddWW
math_big_nat __gostk math_big_nat_mulAddWW(math_big_nat z, math_big_nat x, unsigned int y, unsigned int r)
{
  int v4; // r10
  int v5; // r1
  unsigned __int32 len; // r1
  unsigned __int32 cap; // r2
  math_big_Word *array; // r4
  signed __int32 v9; // r1
  unsigned int v10; // r0
  signed __int32 v11; // r1
  signed __int32 v12; // r0
  math_big_Word *v13; // r2
  math_big_Word *v14; // [sp+10h] [bp-24h]
  math_big_Word v15; // [sp+24h] [bp-10h]
  unsigned __int32 z_cap_0; // [sp+28h] [bp-Ch]
  math_big_nat result; // [sp+58h] [bp+24h]

  v5 = *(_DWORD *)(v4 + 8);
  len = x.len;
  if ( x.len && y )
  {
    cap = z.cap;
    if ( z.cap < x.len + 1 )
    {
      v14 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, x.len + 1, x.len + 5);
      len = x.len;
      cap = x.len + 5;
      array = v14;
    }
    else
    {
      if ( z.cap < (unsigned int)(x.len + 1) )
      {
        runtime_panicSliceAcap();
      }

      array = z.array;
    }

    if ( len > cap )
    {
      runtime_panicSliceAcap();
    }

    z_cap_0 = cap;
    math_big_mulAddVWW();
    v9 = x.len + 1;
    if ( x.len >= (unsigned int)(x.len + 1) )
    {
      runtime_panicIndex();
    }

    array[x.len] = v15;
    while ( v9 > 0 && !array[v9 - 1] )
    {
      --v9;
    }

    if ( v9 > z_cap_0 )
    {
      runtime_panicSliceAcap();
    }

    result.array = array;
    result.len = v9;
    result.cap = z_cap_0;
  }
  else
  {
    v10 = r;
    if ( r )
    {
      v11 = z.cap;
      if ( z.cap )
      {
        v13 = z.array;
      }
      else
      {
        v13 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
        v11 = 1;
        v10 = r;
      }

      *v13 = v10;
      v12 = 1;
    }
    else
    {
      v11 = z.cap;
      v12 = 0;
      v13 = z.array;
    }

    result.array = v13;
    result.len = v12;
    result.cap = v11;
  }

  return result;
}
