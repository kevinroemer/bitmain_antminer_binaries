// net/http.(*http2dataBuffer).Write
retval_2684EC __gostk net_http__ptr_http2dataBuffer_Write(net_http_http2dataBuffer *b, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r0
  uint8 *array; // r1
  signed __int32 cap; // r2
  int64 v7; // r6
  int64 expected; // r4
  net_http_http2dataBuffer *v9; // r0
  unsigned __int32 w; // r2
  signed int v11; // r5
  uint8 *v12; // r2
  unsigned int v13; // r1
  unsigned int v14; // r3
  uint8 *v15; // r4
  signed __int32 v16; // r0
  _slice_uint8 ChunkOrAlloc; // [sp+10h] [bp-1Ch]
  int n; // [sp+1Ch] [bp-10h]
  signed int want; // [sp+20h] [bp-Ch]
  signed __int32 p_cap_0; // [sp+24h] [bp-8h]
  uint8 *p_array_0; // [sp+28h] [bp-4h]
  retval_2684EC result; // [sp+40h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  len = p.len;
  array = p.array;
  cap = p.cap;
  while ( len )
  {
    p_cap_0 = cap;
    want = len;
    p_array_0 = array;
    expected = b->expected;
    if ( SHIDWORD(expected) <= len >> 31 && (HIDWORD(expected) != len >> 31 || len >= (unsigned int)expected) )
    {
      expected = len;
    }

    ChunkOrAlloc = net_http__ptr_http2dataBuffer_lastChunkOrAlloc(b, expected);
    v9 = b;
    w = b->w;
    if ( w > ChunkOrAlloc.len )
    {
      v16 = b->w;
      runtime_panicSliceB();
    }

    v11 = ChunkOrAlloc.len - w;
    v12 = &ChunkOrAlloc.array[w & ((int)(w - ChunkOrAlloc.cap) >> 31)];
    v13 = want;
    v14 = want;
    if ( want >= v11 )
    {
      v13 = v11;
    }

    v15 = p_array_0;
    if ( p_array_0 != v12 )
    {
      n = v13;
      runtime_memmove();
      v9 = b;
      v13 = n;
      v14 = want;
      v15 = p_array_0;
    }

    if ( v13 > v14 )
    {
      runtime_panicSliceB();
    }

    cap = p_cap_0 - v13;
    v9->w += v13;
    v9->size += v13;
    v7 = v9->expected;
    LODWORD(v9->expected) = v7 - v13;
    HIDWORD(v9->expected) = v7 - v13;
    len = v14 - v13;
    array = &v15[v13 & ((int)(v13 - p_cap_0) >> 31)];
  }

  result._r0 = p.len;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
