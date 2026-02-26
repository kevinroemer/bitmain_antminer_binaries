// strconv.appendQuotedWith
_slice_uint8 __gostk strconv_appendQuotedWith(
        _slice_uint8 buf,
        string s,
        uint8 quote,
        bool ASCIIonly,
        bool graphicOnly)
{
  int v5; // r10
  int v6; // r1
  unsigned __int32 v7; // r2
  signed __int32 len; // r3
  string v9; // r4
  void *array; // r0
  unsigned int v11; // r3
  uint8 v12; // r6
  unsigned __int32 r; // r7
  unsigned int size; // r1
  int v15; // r7
  unsigned int v16; // r3
  char v17; // r7
  char v18; // r7
  signed __int32 v19; // r1
  _slice_uint8 et; // [sp+4h] [bp-48h]
  retval_9CD6C cap; // [sp+Ch] [bp-40h]
  uint8 *num; // [sp+10h] [bp-3Ch]
  runtime_slice v23; // [sp+18h] [bp-34h]
  runtime_slice v24; // [sp+18h] [bp-34h]
  runtime_slice v25; // [sp+18h] [bp-34h]
  runtime_slice v26; // [sp+18h] [bp-34h]
  _slice_uint8 appended; // [sp+18h] [bp-34h]
  runtime_slice v28; // [sp+18h] [bp-34h]
  int width; // [sp+2Ch] [bp-20h]
  signed __int32 buf_cap_1; // [sp+34h] [bp-18h]
  signed __int32 buf_len_0; // [sp+38h] [bp-14h]
  uint8 *buf_array_1; // [sp+40h] [bp-Ch]
  _slice_uint8 result; // [sp+68h] [bp+1Ch]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = buf.cap;
  len = buf.len;
  v9.len = s.len;
  if ( s.len > buf.cap - buf.len )
  {
    num = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, buf.len, s.len + buf.len + 2);
    array = num;
    if ( buf.array != num )
    {
      runtime_memmove();
      array = num;
    }

    len = buf.len;
    v9.len = s.len;
    v7 = s.len + buf.len + 2;
  }
  else
  {
    array = buf.array;
  }

  v11 = len + 1;
  if ( v7 < v11 )
  {
    v23 = runtime_growslice(array, v11, v7, 1, (internal_abi_Type *)&RTYPE_uint8);
    array = v23.array;
    v11 = v23.len;
    v7 = v23.cap;
    v9.len = s.len;
  }

  v12 = quote;
  *((_BYTE *)array + v11 - 1) = quote;
  v9.str = s.str;
  while ( v9.len )
  {
    buf_len_0 = v11;
    r = *v9.str;
    if ( r >= 128 )
    {
      buf_cap_1 = v7;
      buf_array_1 = (uint8 *)array;
      cap = unicode_utf8_DecodeRuneInString(v9);
      r = cap.r;
      v7 = buf_cap_1;
      v11 = buf_len_0;
      v12 = quote;
      size = cap.size;
      array = buf_array_1;
    }
    else
    {
      size = 1;
    }

    width = size;
    if ( size == 1 && r == 65533 )
    {
      v15 = v11 + 2;
      if ( v7 < v11 + 2 )
      {
        v24 = runtime_growslice(array, v11 + 2, v7, 2, (internal_abi_Type *)&RTYPE_uint8);
        array = v24.array;
        v15 = v24.len;
        v7 = v24.cap;
        size = 1;
        v11 = buf_len_0;
        v12 = quote;
      }

      *((_BYTE *)array + v11) = 92;
      *((_BYTE *)array + v11 + 1) = 120;
      v16 = v15 + 1;
      v17 = a0123456789abcd[*v9.str >> 4];
      if ( v7 < v16 )
      {
        v25 = runtime_growslice(array, v16, v7, 1, (internal_abi_Type *)&RTYPE_uint8);
        array = v25.array;
        v16 = v25.len;
        v7 = v25.cap;
        size = 1;
        v12 = quote;
      }

      *((_BYTE *)array + v16 - 1) = v17;
      v11 = v16 + 1;
      v18 = a0123456789abcd[*v9.str & 0xF];
      if ( v7 < v11 )
      {
        v26 = runtime_growslice(array, v11, v7, 1, (internal_abi_Type *)&RTYPE_uint8);
        array = v26.array;
        v11 = v26.len;
        v7 = v26.cap;
        size = 1;
        v12 = quote;
      }

      *((_BYTE *)array + v11 - 1) = v18;
    }
    else
    {
      et.array = (uint8 *)array;
      *(_QWORD *)&et.len = __PAIR64__(v7, v11);
      appended = strconv_appendEscapedRune(et, r, v12, ASCIIonly, graphicOnly);
      array = appended.array;
      v11 = appended.len;
      v7 = appended.cap;
      size = width;
      v12 = quote;
    }

    if ( size > v9.len )
    {
      runtime_panicSliceB();
    }

    v9.len -= size;
    v9.str += size & (-v9.len >> 31);
  }

  v19 = v11 + 1;
  if ( v7 < v11 + 1 )
  {
    v28 = runtime_growslice(array, v11 + 1, v7, 1, (internal_abi_Type *)&RTYPE_uint8);
    array = v28.array;
    v19 = v28.len;
    v7 = v28.cap;
    v12 = quote;
  }

  *((_BYTE *)array + v19 - 1) = v12;
  result.array = (uint8 *)array;
  result.len = v19;
  result.cap = v7;
  return result;
}
