// strconv.AppendUint
_slice_uint8 __gostk strconv_AppendUint(_slice_uint8 dst, uint64 i, int base)
{
  int v3; // r10
  int v4; // r1
  int v5; // r4
  int num; // r1
  unsigned int v7; // r1
  int len; // r3
  signed __int32 cap; // r4
  uint8 *array; // r5
  runtime_slice v11; // [sp+18h] [bp-30h]
  signed __int32 v12; // [sp+3Ch] [bp-Ch]
  _slice_uint8 result; // [sp+64h] [bp+1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  if ( HIDWORD(i) != 0 || (unsigned int)i >= 100 )
  {
    v5 = base;
    return strconv_formatBits(dst, i, v5, 0, 1).d;
  }

  v5 = base;
  if ( base != 10 )
  {
    return strconv_formatBits(dst, i, v5, 0, 1).d;
  }

  if ( (int)i >= 10 )
  {
    v7 = 2 * i + 2;
    if ( v7 > 200 )
    {
      runtime_panicSliceAlen();
    }

    if ( v7 < 2 * (int)i )
    {
      runtime_panicSliceB();
    }

    num = 2;
  }
  else
  {
    if ( (unsigned int)(i + 1) > 36 )
    {
      runtime_panicSliceAlen();
    }

    if ( (unsigned int)i > (int)i + 1 )
    {
      runtime_panicSliceB();
    }

    num = 1;
  }

  len = dst.len + num;
  cap = dst.cap;
  if ( dst.cap < (unsigned int)(dst.len + num) )
  {
    v11 = runtime_growslice(dst.array, dst.len + num, dst.cap, num, (internal_abi_Type *)&RTYPE_uint8);
    len = v11.len;
    array = (uint8 *)v11.array;
    cap = v11.cap;
  }
  else
  {
    array = dst.array;
  }

  v12 = len;
  runtime_memmove();
  result.array = array;
  result.len = v12;
  result.cap = cap;
  return result;
}
