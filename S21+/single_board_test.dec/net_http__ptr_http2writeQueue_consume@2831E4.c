// net/http.(*http2writeQueue).consume
retval_2831E4 __gostk net_http__ptr_http2writeQueue_consume(net_http_http2writeQueue_1 *q, int32 n)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *tab; // r1
  void *data; // r2
  net_http_http2stream_0 *stream; // r3
  hchan<error> *done; // r4
  int len; // r5
  net_http_http2writeQueue_1 *v10; // r0
  unsigned int v11; // r1
  unsigned int v12; // r2
  net_http_http2FrameWriteRequest_0 *array; // r3
  net_http_http2FrameWriteRequest_0 *v14; // r3
  void *v15; // r4
  unsigned int v16; // r1
  net_http_http2FrameWriteRequest_0 *v17; // r5
  chan_error_0 v18; // r8
  uint32 v19; // r0
  interface__0 wr; // [sp+4h] [bp-48h]
  retval_282B44 v21; // [sp+18h] [bp-34h]
  retval_2831E4 result; // [sp+58h] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  if ( !q->s.len )
  {
    goto LABEL_x3DC;
  }

  v21 = net_http_http2FrameWriteRequest_Consume(*q->s.array, n);
  tab = v21._r0.write.tab;
  data = v21._r0.write.data;
  stream = v21._r0.stream;
  done = v21._r0.done;
  if ( v21._r2 )
  {
    if ( v21._r2 == 1 )
    {
      len = q->s.len;
      if ( !len )
      {
        wr._type = (internal_abi_Type *)&RTYPE_string;
        wr.data = &sInvalidUseOfQu;
        runtime_gopanic(wr);
      }

      runtime_typedslicecopy(
        (internal_abi_Type *)&RTYPE_net_http_http2FrameWriteRequest,
        q->s.array,
        len,
        (char *)q->s.array + (((1 - q->s.cap) >> 31) & 0x10),
        len - 1);
      v10 = q;
      v11 = q->s.len;
      v12 = v11 - 1;
      if ( v11 < v11 - 1 )
      {
        runtime_panicIndex();
      }

      array = q->s.array;
      q->s.array[v12].write.tab = nullptr;
      v14 = &array[v12];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v15 = v14->write.data;
        runtime_gcWriteBarrier3();
        *v2 = v15;
        v2[1] = v14->stream;
        v2[2] = v14->done;
      }

      v14->write.data = nullptr;
      v14->stream = nullptr;
      v14->done = nullptr;
      v16 = v10->s.len - 1;
      if ( v10->s.cap < v16 )
      {
        runtime_panicSliceAcap();
      }

      v10->s.len = v16;
      tab = v21._r0.write.tab;
      data = v21._r0.write.data;
      stream = v21._r0.stream;
      done = v21._r0.done;
    }

    else if ( v21._r2 == 2 )
    {
      if ( !q->s.len )
      {
        runtime_panicIndex();
      }

      v17 = q->s.array;
      v18 = v21._r1.done;
      q->s.array->write.tab = v21._r1.write.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier6();
        v21._r1.done->qcount = (uint)v21._r1.write.data;
        v21._r1.done->dataqsiz = (uint)v17->write.data;
        v21._r1.done->buf = v21._r1.stream;
        *(_DWORD *)&v21._r1.done->elemsize = v17->stream;
        v21._r1.done->closed = v19;
        v21._r1.done->timer = (runtime_timer_0 *)v17->done;
        v18 = (chan_error_0)v19;
      }

      v17->write.data = v21._r1.write.data;
      v17->stream = v21._r1.stream;
      v17->done = v18;
    }

    result._r0.write.tab = tab;
    result._r0.write.data = data;
    result._r0.stream = stream;
    result._r0.done = done;
    result._r1 = 1;
  }
  else
  {
LABEL_x3DC:
    result._r0.write.tab = nullptr;
    result._r0.write.data = nullptr;
    result._r0.stream = nullptr;
    result._r0.done = nullptr;
    result._r1 = 0;
  }

  return result;
}
