// net/http.hexEscapeNonASCII
string __gostk net_http_hexEscapeNonASCII(string s)
{
  int v1; // r10
  int v2; // r1
  __int32 v3; // r2
  int cap; // r3
  void *array; // r0
  __int32 len; // r1
  uint8 *str; // r2
  unsigned int v8; // r3
  __int32 v9; // r4
  unsigned int v10; // r5
  signed __int32 v11; // r6
  unsigned int v12; // r8
  int v13; // r5
  int num; // r1
  int v15; // r4
  _slice_uint8 et; // [sp+4h] [bp-40h]
  runtime_slice base; // [sp+18h] [bp-2Ch]
  runtime_slice basea; // [sp+18h] [bp-2Ch]
  runtime_slice baseb; // [sp+18h] [bp-2Ch]
  _slice_uint8 appended; // [sp+1Ch] [bp-28h]
  int newLen; // [sp+28h] [bp-1Ch]
  unsigned int v22; // [sp+34h] [bp-10h]
  void *v23; // [sp+3Ch] [bp-8h]
  void *v24; // [sp+3Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = 0;
  cap = 0;
  while ( s.len > v3 )
  {
    if ( s.str[v3] < 128u )
    {
      ++cap;
    }
    else
    {
      cap += 3;
    }

    ++v3;
  }

  if ( s.len == cap )
  {
    return s;
  }

  newLen = cap;
  array = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, cap);
  len = s.len;
  str = s.str;
  v8 = newLen;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  while ( len > v9 )
  {
    if ( str[v9] >= 128u )
    {
      if ( (int)v10 < v9 )
      {
        if ( v10 > v9 )
        {
          runtime_panicSliceB();
        }

        v12 = v9 - v10 + v11;
        if ( v8 < v12 )
        {
          base = runtime_growslice(array, v12, v8, v9 - v10, (internal_abi_Type *)&RTYPE_uint8);
          array = base.array;
          v12 = base.len;
          v8 = base.cap;
        }

        v23 = array;
        v22 = v8;
        runtime_memmove();
        str = s.str;
        v8 = v22;
        v11 = v12;
        array = v23;
      }

      v13 = v11 + 1;
      if ( v8 < v11 + 1 )
      {
        basea = runtime_growslice(array, v11 + 1, v8, 1, (internal_abi_Type *)&RTYPE_uint8);
        array = basea.array;
        v13 = basea.len;
        v8 = basea.cap;
        str = s.str;
      }

      *((_BYTE *)array + v13 - 1) = 37;
      et.array = (uint8 *)array;
      *(_QWORD *)&et.len = __PAIR64__(v8, v13);
      appended = strconv_AppendInt(et, str[v9], 16);
      array = appended.array;
      v11 = appended.len;
      v8 = appended.cap;
      v10 = v9 + 1;
      str = s.str;
      len = s.len;
    }

    ++v9;
  }

  if ( len > (int)v10 )
  {
    if ( len < v10 )
    {
      runtime_panicSliceB();
    }

    num = len - v10;
    v15 = num + v11;
    if ( v8 < num + v11 )
    {
      baseb = runtime_growslice(array, num + v11, v8, num, (internal_abi_Type *)&RTYPE_uint8);
      array = baseb.array;
      v15 = baseb.len;
    }

    v24 = array;
    runtime_memmove();
    v11 = v15;
    array = v24;
  }

  return runtime_slicebytetostring(nullptr, (uint8 *)array, v11);
}
