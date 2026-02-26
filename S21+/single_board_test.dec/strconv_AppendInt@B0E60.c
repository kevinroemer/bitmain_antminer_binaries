// strconv.AppendInt
_slice_uint8 __gostk strconv_AppendInt(_slice_uint8 dst, int64 i, int base)
{
  int v3; // r10
  int v4; // r1
  _BOOL4 v5; // r6
  int v6; // r4
  int num; // r1
  unsigned int v8; // r1
  int len; // r3
  signed __int32 cap; // r4
  uint8 *array; // r5
  runtime_slice v12; // [sp+18h] [bp-30h]
  signed __int32 v13; // [sp+3Ch] [bp-Ch]
  _slice_uint8 result; // [sp+64h] [bp+1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = i < 0;
  if ( SHIDWORD(i) <= 0 && HIDWORD(i) != 0 || (HIDWORD(i) != 0 || (unsigned int)i >= 100) && !v5 )
  {
    v6 = base;
    return strconv_formatBits(dst, i, v6, v5, 1).d;
  }

  v6 = base;
  if ( base != 10 )
  {
    return strconv_formatBits(dst, i, v6, v5, 1).d;
  }

  if ( (int)i >= 10 )
  {
    v8 = 2 * i + 2;
    if ( v8 > 200 )
    {
      runtime_panicSliceAlen();
    }

    if ( v8 < 2 * (int)i )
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
    v12 = runtime_growslice(dst.array, dst.len + num, dst.cap, num, (internal_abi_Type *)&RTYPE_uint8);
    len = v12.len;
    array = (uint8 *)v12.array;
    cap = v12.cap;
  }
  else
  {
    array = dst.array;
  }

  v13 = len;
  runtime_memmove();
  result.array = array;
  result.len = v13;
  result.cap = cap;
  return result;
}
