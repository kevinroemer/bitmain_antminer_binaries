// math/big.nat.setBytes
math_big_nat __gostk math_big_nat_setBytes(math_big_nat z, _slice_uint8 buf)
{
  int v2; // r10
  int v3; // r1
  int len; // r1
  signed __int32 v5; // r3
  unsigned __int32 v6; // r4
  unsigned __int32 cap; // r2
  math_big_Word *array; // r0
  unsigned int v9; // r6
  unsigned __int32 v10; // r7
  unsigned int v11; // r8
  unsigned int v12; // r5
  math_big_Word v13; // r7
  int v14; // r9
  unsigned __int32 v15; // [sp+14h] [bp-8h]
  int v16; // [sp+18h] [bp-4h]
  math_big_nat result; // [sp+38h] [bp+1Ch]

  v3 = *(_DWORD *)(v2 + 8);
  len = buf.len;
  v5 = buf.len + ((unsigned int)((buf.len + 3) >> 31) >> 30) + 3;
  v6 = v5 >> 2;
  cap = z.cap;
  if ( z.cap < v5 >> 2 )
  {
    if ( v6 == 1 )
    {
      array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
      len = buf.len;
      v6 = 1;
      cap = 1;
    }
    else
    {
      v16 = v5 >> 2;
      v15 = v6 + 4;
      array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v5 >> 2, v6 + 4);
      len = buf.len;
      v6 = v16;
      cap = v15;
    }
  }
  else
  {
    if ( z.cap < (unsigned int)(v5 >> 2) )
    {
      runtime_panicSliceAcap();
    }

    array = z.array;
  }

  v9 = len;
  v10 = 0;
  while ( len >= 4 )
  {
    if ( buf.cap < (unsigned int)len )
    {
      runtime_panicSliceAcap();
    }

    v11 = _byteswap_ulong(*(_DWORD *)&buf.array[(len - 4) & ((-4 - (buf.cap - len)) >> 31)]);
    if ( v10 >= v6 )
    {
      runtime_panicIndex();
    }

    array[v10++] = v11;
    len -= 4;
  }

  if ( len > 0 )
  {
    v12 = 0;
    v13 = 0;
    while ( len > 0 )
    {
      if ( v9 <= len - 1 )
      {
        runtime_panicIndex();
      }

      v14 = buf.array[len - 1] << v12;
      if ( v12 >= 256 )
      {
        v14 = 0;
      }

      v13 |= v14;
      --len;
      v12 += 8;
    }

    if ( v6 < v6 - 1 )
    {
      runtime_panicIndex();
    }

    array[v6 - 1] = v13;
  }

  while ( (int)v6 > 0 && !array[v6 - 1] )
  {
    --v6;
  }

  if ( v6 > cap )
  {
    runtime_panicSliceAcap();
  }

  result.array = array;
  result.len = v6;
  result.cap = cap;
  return result;
}
