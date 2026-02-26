// math/big.nat.shl
math_big_nat __gostk math_big_nat_shl(math_big_nat z, math_big_nat x, uint s)
{
  int v3; // r10
  int v4; // r1
  uint v5; // r3
  signed __int32 len; // r5
  math_big_Word *array; // r6
  math_big_Word *v8; // r7
  unsigned __int32 cap; // r2
  uint v10; // r1
  unsigned int v11; // r8
  math_big_Word *v12; // r0
  math_big_Word *v13; // r0
  signed __int32 v14; // r1
  math_big_Word *v15; // r4
  math_big_Word v16; // [sp+20h] [bp-2Ch]
  signed __int32 z_cap_0a; // [sp+28h] [bp-24h]
  unsigned __int32 z_cap_0; // [sp+28h] [bp-24h]
  unsigned __int32 v19; // [sp+34h] [bp-18h]
  unsigned int v20; // [sp+38h] [bp-14h]
  unsigned int n; // [sp+3Ch] [bp-10h]
  uint v22; // [sp+40h] [bp-Ch]
  math_big_nat result; // [sp+6Ch] [bp+20h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = s;
  if ( s )
  {
    cap = z.cap;
    len = x.len;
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
        v8 = x.array;
        if ( z.array == x.array )
        {
          return z;
        }
      }
      else
      {
        array = z.array;
        v8 = x.array;
      }
    }
    else
    {
      array = z.array;
      v8 = x.array;
    }

    cap = z.cap;
    if ( !z.cap || !x.cap || &v8[x.cap - 1] != &array[z.cap - 1] )
    {
      if ( z.cap < x.len )
      {
        v8 = x.array;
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

      if ( v8 != array )
      {
        v19 = cap;
        runtime_memmove();
        cap = v19;
      }

      result.array = array;
      result.len = len;
      result.cap = cap;
      return result;
    }
  }

  if ( len )
  {
    v10 = len + (s >> 5);
    n = v10;
    v11 = v10 + 1;
    if ( (int)cap < (int)(v10 + 1) )
    {
      if ( v10 )
      {
        v20 = v10 + 1;
        z_cap_0a = v10 + 5;
        v13 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v10 + 1, v10 + 5);
        v10 = n;
        v5 = s;
        cap = z_cap_0a;
        array = v13;
        v11 = v20;
      }
      else
      {
        v12 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
        v10 = n;
        v5 = s;
        cap = 1;
        array = v12;
        v11 = 1;
      }
    }

    else if ( cap < v10 + 1 )
    {
      runtime_panicSliceAcap();
    }

    if ( cap < v10 )
    {
      runtime_panicSliceAcap();
    }

    if ( v10 < v5 >> 5 )
    {
      runtime_panicSliceB();
    }

    z_cap_0 = cap;
    v22 = v5 >> 5;
    math_big_shlVU();
    v14 = v11;
    if ( v11 <= n )
    {
      runtime_panicIndex();
    }

    v15 = array;
    array[n] = v16;
    if ( v22 )
    {
      runtime_memclrNoHeapPointers();
      v14 = v11;
      v15 = array;
    }

    while ( v14 > 0 && !v15[v14 - 1] )
    {
      --v14;
    }

    if ( v14 > z_cap_0 )
    {
      runtime_panicSliceAcap();
    }

    result.array = v15;
    result.len = v14;
    result.cap = z_cap_0;
  }
  else
  {
    result.array = array;
    result.len = 0;
    result.cap = cap;
  }

  return result;
}
