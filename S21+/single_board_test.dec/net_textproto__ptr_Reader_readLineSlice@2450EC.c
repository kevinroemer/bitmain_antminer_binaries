// net/textproto.(*Reader).readLineSlice
retval_2450EC __gostk net_textproto__ptr_Reader_readLineSlice(net_textproto_Reader_0 *r, int64 lim)
{
  int v2; // r10
  int v3; // r1
  net_textproto_Reader_0 *v4; // r0
  char *v5; // r1
  signed __int32 v6; // r1
  signed __int32 v7; // r2
  uint8 *i; // r3
  signed __int32 v9; // r2
  bool isPrefix; // r4
  uint8 *v11; // r5
  signed __int32 v12; // r7
  signed __int32 cap; // r8
  retval_A8054 newLen; // [sp+8h] [bp-B4h]
  _slice_uint8 newLena; // [sp+8h] [bp-B4h]
  runtime_slice v16; // [sp+18h] [bp-A4h]
  _BYTE v17[127]; // [sp+28h] [bp-94h] BYREF
  char v18; // [sp+A7h] [bp-15h] BYREF
  signed __int32 line_len; // [sp+A8h] [bp-14h]
  signed __int32 line_cap; // [sp+ACh] [bp-10h]
  signed __int32 len; // [sp+B0h] [bp-Ch]
  uint8 *line_array; // [sp+B4h] [bp-8h]
  uint8 *array; // [sp+B8h] [bp-4h]
  retval_2450EC result; // [sp+CCh] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = r;
  if ( r->dot )
  {
    v5 = v17;
    do
    {
      *v5++ = 0;
    }
    while ( (int)v5 <= (int)&v18 );

    while ( v4->dot )
    {
      newLena.array = v17;
      *(_QWORD *)&newLena.len = 549755814016LL;
      net_textproto__ptr_dotReader_Read(v4->dot, newLena);
      v4 = r;
    }
  }

  v6 = 0;
  v7 = 0;
  for ( i = nullptr; ; i = line_array )
  {
    line_array = i;
    line_len = v6;
    line_cap = v7;
    newLen = bufio__ptr_Reader_ReadLine(v4->R);
    if ( newLen.err.tab )
    {
      break;
    }

    if ( SHIDWORD(lim) > 0 || HIDWORD(lim) == 0 )
    {
      v9 = line_len;
      if ( HIDWORD(lim) == (unsigned __int64)(line_len + (__int64)newLen.line.len) >> 32
        && line_len + newLen.line.len > (unsigned int)lim
        || SHIDWORD(lim) < (int)((unsigned __int64)(line_len + (__int64)newLen.line.len) >> 32) )
      {
        result._r0.array = nullptr;
        result._r0.len = 0;
        result._r0.cap = 0;
        result._r1 = net_textproto_errMessageTooLarge;
        return result;
      }
    }
    else
    {
      v9 = line_len;
    }

    isPrefix = newLen.isPrefix;
    v11 = line_array;
    if ( !line_array && !newLen.isPrefix )
    {
      result._r0.array = newLen.line.array;
      result._r0.len = newLen.line.len;
      result._r0.cap = newLen.line.cap;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      return result;
    }

    v12 = v9 + newLen.line.len;
    cap = line_cap;
    if ( line_cap < (unsigned int)(v9 + newLen.line.len) )
    {
      array = newLen.line.array;
      len = newLen.line.len;
      v16 = runtime_growslice(
              line_array,
              v9 + newLen.line.len,
              line_cap,
              newLen.line.len,
              (internal_abi_Type *)&RTYPE_uint8);
      v12 = v16.len;
      v11 = (uint8 *)v16.array;
      cap = v16.cap;
    }

    line_array = v11;
    line_len = v12;
    line_cap = cap;
    runtime_memmove();
    if ( !isPrefix )
    {
      result._r0.array = line_array;
      result._r0.len = line_len;
      result._r0.cap = line_cap;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      return result;
    }

    v4 = r;
    v6 = line_len;
    v7 = line_cap;
  }

  result._r0.array = nullptr;
  result._r0.len = 0;
  result._r0.cap = 0;
  result._r1 = newLen.err;
  return result;
}
