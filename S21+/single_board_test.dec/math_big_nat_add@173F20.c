// math/big.nat.add
math_big_nat __gostk math_big_nat_add(math_big_nat z, math_big_nat x, math_big_nat y)
{
  int v3; // r10
  int v4; // r1
  signed __int32 len; // r0
  unsigned __int32 v6; // r1
  unsigned __int32 cap; // r2
  math_big_Word *array; // r4
  math_big_Word v9; // r0
  unsigned __int32 v10; // r1
  signed __int32 v11; // r3
  signed __int32 v12; // r1
  math_big_Word *v13; // r3
  math_big_Word *xa; // [sp+10h] [bp-40h]
  unsigned __int32 y_4; // [sp+20h] [bp-30h]
  math_big_Word v16; // [sp+28h] [bp-28h]
  unsigned __int32 z_cap_0; // [sp+34h] [bp-1Ch]
  signed __int32 v18; // [sp+3Ch] [bp-14h]
  signed __int32 v19; // [sp+40h] [bp-10h]
  math_big_Word *v20; // [sp+4Ch] [bp-4h]
  math_big_nat result; // [sp+78h] [bp+28h]

  v4 = *(_DWORD *)(v3 + 8);
  len = x.len;
  v6 = y.len;
  if ( x.len < y.len )
  {
    return math_big_nat_add(z, y, x);
  }

  if ( x.len )
  {
    if ( y.len )
    {
      cap = z.cap;
      if ( z.cap < x.len + 1 )
      {
        xa = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, x.len + 1, x.len + 5);
        v6 = y.len;
        cap = x.len + 5;
        array = xa;
      }
      else
      {
        if ( z.cap < (unsigned int)(x.len + 1) )
        {
          runtime_panicSliceAcap();
        }

        array = z.array;
      }

      if ( v6 > cap )
      {
        runtime_panicSliceAcap();
      }

      z_cap_0 = cap;
      y_4 = v6;
      math_big_addVV();
      v9 = v16;
      v10 = x.len;
      if ( x.len > y.len )
      {
        if ( x.len > z_cap_0 )
        {
          runtime_panicSliceAcap();
        }

        math_big_addVW();
        v9 = y_4;
        v10 = x.len;
      }

      v11 = x.len + 1;
      if ( v10 >= x.len + 1 )
      {
        runtime_panicIndex();
      }

      array[v10] = v9;
      while ( v11 > 0 && !array[v11 - 1] )
      {
        --v11;
      }

      if ( v11 > z_cap_0 )
      {
        runtime_panicSliceAcap();
      }

      result.array = array;
      result.len = v11;
      result.cap = z_cap_0;
    }
    else
    {
      v12 = z.cap;
      if ( z.cap < x.len )
      {
        if ( x.len == 1 )
        {
          v13 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
          v12 = 1;
          len = 1;
        }
        else
        {
          v13 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, x.len, x.len + 4);
          v12 = x.len + 4;
          len = x.len;
        }
      }
      else
      {
        v13 = z.array;
      }

      if ( x.array != v13 )
      {
        v19 = v12;
        v18 = len;
        v20 = v13;
        runtime_memmove();
        len = v18;
        v12 = v19;
        v13 = v20;
      }

      result.array = v13;
      result.len = len;
      result.cap = v12;
    }
  }
  else
  {
    result.array = z.array;
    result.len = 0;
    result.cap = z.cap;
  }

  return result;
}
