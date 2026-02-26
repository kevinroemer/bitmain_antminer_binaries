// math/big.(*Int).Bytes
_slice_uint8 __gostk math_big__ptr_Int_Bytes(math_big_Int *x)
{
  int v1; // r10
  int v2; // r1
  _BYTE *v3; // r0
  math_big_Word *array; // r2
  signed __int32 v5; // r1
  unsigned int v6; // r3
  signed __int32 i; // r6
  math_big_Word v8; // r7
  int j; // r8
  bool v10; // cc
  interface__0 et; // [sp+4h] [bp-18h]
  signed __int32 len; // [sp+18h] [bp-4h]
  _slice_uint8 result; // [sp+24h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  len = x->abs.len;
  v3 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 4 * len, 4 * len);
  array = x->abs.array;
  v5 = x->abs.len;
  v6 = 4 * len;
  for ( i = 0; i < v5; ++i )
  {
    v8 = array[i];
    for ( j = 0; j < 4; ++j )
    {
      if ( (--v6 & 2147483648) != 0 )
      {
        if ( (_BYTE)v8 )
        {
          et._type = (internal_abi_Type *)&RTYPE_string;
          et.data = "ld1";
          runtime_gopanic(et);

LABEL_xEE0:
          runtime_panicIndex();
        }
      }
      else
      {
        if ( v6 >= 4 * len )
        {
          goto LABEL_xEE0;
        }

        v3[v6] = v8;
      }

      v8 >>= 8;
    }
  }

  if ( (v6 & 2147483648) != 0 )
  {
    v6 = 0;
  }

  while ( 1 )
  {
    v10 = v6 > 4 * len;
    if ( (int)v6 >= 4 * len )
    {
      break;
    }

    if ( v6 >= 4 * len )
    {
      runtime_panicIndex();
    }

    if ( v3[v6] )
    {
      v10 = v6 > 4 * len;
      break;
    }

    ++v6;
  }

  if ( v10 )
  {
    runtime_panicSliceB();
  }

  result.array = &v3[v6 & ((int)(v6 - 4 * len) >> 31)];
  result.len = 4 * len - v6;
  result.cap = result.len;
  return result;
}
