// net/http.(*http2dataBuffer).lastChunkOrAlloc
_slice_uint8 __gostk net_http__ptr_http2dataBuffer_lastChunkOrAlloc(net_http_http2dataBuffer *b, int64 want)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  signed __int32 len; // r1
  _slice_uint8 *v6; // r3
  uint8 *array; // r1
  net_http_http2dataBuffer *v8; // r0
  unsigned __int32 cap; // r1
  unsigned __int32 v10; // r2
  uint8 *v11; // r3
  signed __int32 v12; // r4
  signed __int32 v13; // r5
  _slice_uint8 *v14; // r6
  _slice_uint8 *v15; // r1
  net_http_http2dataBuffer *v16; // r3
  int v17; // r1
  char *v18; // r2
  _slice_uint8 oldCap; // [sp+Ch] [bp-28h]
  runtime_slice v20; // [sp+18h] [bp-1Ch]
  signed __int32 v21; // [sp+28h] [bp-Ch]
  signed __int32 v22; // [sp+2Ch] [bp-8h]
  uint8 *v23; // [sp+30h] [bp-4h]
  _slice_uint8 result; // [sp+44h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  len = b->chunks.len;
  if ( len )
  {
    v6 = &b->chunks.array[len - 1];
    array = v6->array;
    if ( b->w < v6->len )
    {
      return *v6;
    }
  }

  oldCap = net_http_http2getDataBufferChunk(want);
  v8 = b;
  cap = b->chunks.cap;
  v10 = b->chunks.len + 1;
  v11 = oldCap.array;
  v12 = oldCap.len;
  v13 = oldCap.cap;
  v14 = b->chunks.array;
  if ( cap < v10 )
  {
    v23 = oldCap.array;
    v22 = oldCap.cap;
    v21 = oldCap.len;
    v20 = runtime_growslice(v14, v10, cap, 1, (internal_abi_Type *)&RTYPE__slice_uint8);
    v15 = (_slice_uint8 *)v20.array;
    v10 = v20.len;
    v16 = b;
    b->chunks.cap = v20.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v15;
      v2[1] = v16->chunks.array;
    }

    v16->chunks.array = v15;
    v8 = v16;
    v11 = v23;
    v12 = v21;
    v13 = v22;
    v14 = v15;
  }

  v8->chunks.len = v10;
  v17 = 12 * v10 - 12;
  v18 = (char *)v14 + v17;
  *((_DWORD *)v18 + 1) = v12;
  *((_DWORD *)v18 + 2) = v13;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v11;
    v2[1] = *(uint8 **)((char *)&v14->array + v17);
  }

  *(uint8 **)((char *)&v14->array + v17) = v11;
  v8->w = 0;
  result.array = v11;
  result.len = v12;
  result.cap = v13;
  return result;
}
