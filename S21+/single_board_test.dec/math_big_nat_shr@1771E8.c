// math/big.nat.shr
math_big_nat __gostk math_big_nat_shr(math_big_nat z, math_big_nat x, uint s)
{
  int v3; // r10
  int v4; // r1
  unsigned int len; // r1
  math_big_Word *array; // r4
  math_big_Word *v7; // r5
  signed __int32 cap; // r3
  int v9; // r7
  int v10; // r0
  signed __int32 i; // r1
  math_big_Word *v12; // [sp+10h] [bp-34h]
  math_big_Word *v13; // [sp+10h] [bp-34h]
  math_big_Word *v14; // [sp+10h] [bp-34h]
  math_big_Word *v15; // [sp+10h] [bp-34h]
  unsigned __int32 z_cap_0; // [sp+28h] [bp-1Ch]
  unsigned int v17; // [sp+30h] [bp-14h]
  signed __int32 v18; // [sp+34h] [bp-10h]
  int n; // [sp+38h] [bp-Ch]
  math_big_nat result; // [sp+64h] [bp+20h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( s )
  {
    len = x.len;
    cap = z.cap;
    array = z.array;
  }
  else
  {
    len = x.len;
    if ( z.len == x.len )
    {
      if ( z.len )
      {
        array = z.array;
        v7 = x.array;
        if ( z.array == x.array )
        {
          return z;
        }
      }
      else
      {
        array = z.array;
        v7 = x.array;
      }
    }
    else
    {
      array = z.array;
      v7 = x.array;
    }

    cap = z.cap;
    if ( !z.cap || !x.cap || &v7[x.cap - 1] != &array[z.cap - 1] )
    {
      if ( z.cap < x.len )
      {
        if ( x.len == 1 )
        {
          v12 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
          v7 = x.array;
          len = 1;
          array = v12;
          cap = 1;
        }
        else
        {
          v13 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, x.len, x.len + 4);
          v7 = x.array;
          len = x.len;
          array = v13;
          cap = x.len + 4;
        }
      }

      if ( v7 != array )
      {
        v18 = cap;
        v17 = len;
        runtime_memmove();
        len = v17;
        cap = v18;
      }

      result.array = array;
      result.len = len;
      result.cap = cap;
      return result;
    }
  }

  v9 = len - (s >> 5);
  if ( v9 <= 0 )
  {
    result.array = array;
    result.len = 0;
    result.cap = cap;
  }
  else
  {
    if ( cap < v9 )
    {
      n = len - (s >> 5);
      if ( v9 == 1 )
      {
        v14 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
        len = x.len;
        cap = 1;
        array = v14;
        v9 = 1;
        v10 = 1;
      }
      else
      {
        v15 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, len - (s >> 5), v9 + 4);
        len = x.len;
        cap = v9 + 4;
        array = v15;
        v9 = n;
        v10 = n;
      }
    }
    else
    {
      v10 = len - (s >> 5);
    }

    if ( len < len - v10 )
    {
      runtime_panicSliceB();
    }

    z_cap_0 = cap;
    math_big_shrVU();
    for ( i = v9; i > 0 && !array[i - 1]; --i )
    {
      ;
    }

    if ( i > z_cap_0 )
    {
      runtime_panicSliceAcap();
    }

    result.array = array;
    result.len = i;
    result.cap = z_cap_0;
  }

  return result;
}
