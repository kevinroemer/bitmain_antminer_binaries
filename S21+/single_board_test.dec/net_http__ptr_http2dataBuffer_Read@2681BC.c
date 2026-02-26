// net/http.(*http2dataBuffer).Read
retval_2681BC __gostk net_http__ptr_http2dataBuffer_Read(net_http_http2dataBuffer *b, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  net_http_http2dataBuffer *v4; // r3
  signed __int32 cap; // r4
  uint8 *array; // r5
  signed __int32 len; // r6
  int v8; // r0
  signed __int32 v9; // r7
  _slice_uint8 *v10; // r8
  unsigned __int32 v11; // r2
  unsigned __int32 w; // r1
  unsigned __int32 r; // r7
  int v14; // r9
  signed __int32 v15; // r7
  uint8 *v16; // r8
  unsigned __int32 v17; // r1
  unsigned __int32 v18; // r7
  int v19; // r12
  signed __int32 v20; // r9
  int v21; // r7
  _slice_uint8 *v22; // r8
  signed __int32 v23; // r1
  unsigned __int32 v24; // r2
  net_http_http2dataBuffer *v25; // r0
  unsigned __int32 v26; // r2
  _slice_uint8 *v27; // r3
  int v28; // r4
  char *v29; // r5
  signed __int32 v30; // r1
  uint8 *v31; // r5
  signed __int32 v32; // r2
  signed __int32 v33; // r0
  signed __int32 v34; // r0
  _slice_uint8 pa; // [sp+4h] [bp-40h]
  int ntotal; // [sp+1Ch] [bp-28h]
  unsigned __int32 end; // [sp+24h] [bp-20h]
  signed __int32 p_cap_1; // [sp+2Ch] [bp-18h]
  signed __int32 p_cap_0; // [sp+38h] [bp-Ch]
  uint8 *p_array_1; // [sp+3Ch] [bp-8h]
  retval_2681BC result; // [sp+58h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = b;
  if ( b->size )
  {
    cap = p.cap;
    array = p.array;
    len = p.len;
    v8 = 0;
    while ( len && v4->size > 0 )
    {
      v9 = v4->chunks.len;
      v10 = v4->chunks.array;
      if ( v9 == 1 )
      {
        v11 = v10->cap;
        w = v4->w;
        if ( v11 < w )
        {
          runtime_panicSliceAcap();
        }

        r = v4->r;
        if ( w < r )
        {
          v34 = v4->r;
          runtime_panicSliceB();
        }

        v14 = r & ((int)(r - v11) >> 31);
        v15 = w - r;
        v16 = &v10->array[v14];
      }
      else
      {
        if ( !v9 )
        {
          runtime_panicIndex();
        }

        v17 = v10->len;
        v18 = v4->r;
        if ( v17 < v18 )
        {
          v33 = v4->r;
          runtime_panicSliceB();
        }

        v19 = v18 & ((int)(v18 - v10->cap) >> 31);
        v15 = v17 - v18;
        v16 = &v10->array[v19];
      }

      if ( v15 >= len )
      {
        v15 = len;
      }

      if ( v16 != array )
      {
        ntotal = v8;
        runtime_memmove();
        v8 = ntotal;
        v4 = b;
      }

      if ( v15 > (unsigned int)len )
      {
        runtime_panicSliceB();
      }

      cap -= v15;
      v20 = v15 + v4->r;
      v4->r = v20;
      v4->size -= v15;
      len -= v15;
      array += v15 & (-cap >> 31);
      v21 = v15 + v8;
      if ( !v4->chunks.len )
      {
        runtime_panicIndex();
      }

      v22 = v4->chunks.array;
      if ( v4->chunks.array->len == v20 )
      {
        p_cap_1 = cap;
        p_array_1 = array;
        pa.array = v22->array;
        pa.len = v4->chunks.array->len;
        pa.cap = v22->cap;
        net_http_http2putDataBufferChunk(pa);
        v23 = b->chunks.len;
        v24 = b->chunks.cap;
        if ( v24 < v23 - 1 )
        {
          runtime_panicSliceAcap();
        }

        p_cap_0 = b->chunks.len;
        end = v23 - 1;
        runtime_typedslicecopy(
          (internal_abi_Type *)&RTYPE__slice_uint8,
          b->chunks.array,
          v23 - 1,
          (char *)b->chunks.array + (((int)(1 - v24) >> 31) & 0xC),
          v23 - 1);
        v25 = b;
        v26 = end;
        if ( b->chunks.len <= end )
        {
          runtime_panicIndex();
        }

        v27 = b->chunks.array;
        v28 = 12 * p_cap_0 - 12;
        v29 = (char *)b->chunks.array + v28;
        v30 = 0;
        *((_DWORD *)v29 + 1) = 0;
        *((_DWORD *)v29 + 2) = 0;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v31 = *(uint8 **)((char *)&v27->array + v28);
          runtime_gcWriteBarrier1();
          v22->array = v31;
        }

        *(uint8 **)((char *)&v27->array + v28) = nullptr;
        if ( v25->chunks.cap < v26 )
        {
          v32 = v25->chunks.cap;
          runtime_panicSliceAcap();
        }

        v25->chunks.len = v26;
        v25->r = v30;
        v4 = v25;
        cap = p_cap_1;
        array = p_array_1;
      }

      v8 = v21;
    }

    result._r0 = v8;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    result._r0 = 0;
    result._r1 = net_http_http2errReadEmpty;
  }

  return result;
}
