// net/http.http2FrameWriteRequest.Consume
retval_282B44 __gostk net_http_http2FrameWriteRequest_Consume(net_http_http2FrameWriteRequest_0 wr, int32 n)
{
  int v2; // r10
  int v3; // r1
  net_http_http2writeData *data; // r1
  int32 len; // r4
  net_http_http2outflow_0 *conn; // r6
  int32 v7; // r7
  int32 v8; // r8
  int32 v9; // r9
  int32 maxFrameSize; // r8
  int32 v11; // r0
  net_http_http2outflow_0 *v12; // r0
  net_http_http2writeData *p_net_http_http2writeData; // r0
  net_http_http2writeData *v14; // r1
  unsigned __int32 v15; // r2
  uint8 *v16; // r3
  net_http_http2writeData *v17; // r0
  net_http_http2writeData *v18; // r1
  uint8 *v19; // r3
  int32 v20; // r1
  net_http_http2outflow_0 *v21; // r1
  interface__0 typ; // [sp+4h] [bp-24h]
  interface__0 typa; // [sp+4h] [bp-24h]
  signed __int32 v24; // [sp+14h] [bp-14h]
  signed __int32 cap; // [sp+18h] [bp-10h]
  signed __int32 v26; // [sp+18h] [bp-10h]
  net_http_http2writeData *wd; // [sp+1Ch] [bp-Ch]
  net_http_http2writeData *v28; // [sp+20h] [bp-8h]
  uint8 *array; // [sp+24h] [bp-4h]
  uint8 *v30; // [sp+24h] [bp-4h]
  retval_282B44 result; // [sp+40h] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (RTYPE **)wr.write.tab == go_itab__ptr_net_http_http2writeData_comma_net_http_http2writeFramer )
  {
    data = (net_http_http2writeData *)wr.write.data;
  }
  else
  {
    data = nullptr;
  }

  if ( (RTYPE **)wr.write.tab != go_itab__ptr_net_http_http2writeData_comma_net_http_http2writeFramer )
  {
    goto LABEL_xDAC;
  }

  len = data->p.len;
  if ( !len )
  {
    goto LABEL_xDAC;
  }

  conn = wr.stream->flow.conn;
  v7 = wr.stream->flow.n;
  if ( !conn || (v8 = conn->n, conn->n >= v7) )
  {
    v8 = wr.stream->flow.n;
  }

  v9 = n;
  if ( n >= v8 )
  {
    v9 = v8;
  }

  maxFrameSize = wr.stream->sc->maxFrameSize;
  if ( v9 <= maxFrameSize )
  {
    maxFrameSize = v9;
  }

  if ( maxFrameSize <= 0 )
  {
    result._r0.write.tab = nullptr;
    result._r0.write.data = nullptr;
    result._r0.stream = nullptr;
    result._r0.done = nullptr;
    result._r1.write.tab = nullptr;
    result._r1.write.data = nullptr;
    result._r1.stream = nullptr;
    result._r1.done = nullptr;
    result._r2 = 0;
    return result;
  }

  if ( maxFrameSize >= len )
  {
    if ( !conn || (v20 = conn->n, conn->n >= v7) )
    {
      v20 = wr.stream->flow.n;
    }

    if ( v20 < len )
    {
      typ._type = (internal_abi_Type *)&RTYPE_string;
      typ.data = &sInternalErrorT;
      runtime_gopanic(typ);
      goto LABEL_xE88;
    }

    wr.stream->flow.n = v7 - len;
    v21 = wr.stream->flow.conn;
    if ( v21 )
    {
      v21->n -= len;
    }

LABEL_xDAC:
    result._r0 = wr;
    result._r1.write.tab = nullptr;
    result._r1.write.data = nullptr;
    result._r1.stream = nullptr;
    result._r1.done = nullptr;
    result._r2 = 1;
    return result;
  }

  if ( !conn || (v11 = conn->n, conn->n >= v7) )
  {
    v11 = wr.stream->flow.n;
  }

  if ( v11 < maxFrameSize )
  {
    typa._type = (internal_abi_Type *)&RTYPE_string;
    typa.data = &sInternalErrorT;
    runtime_gopanic(typa);
  }

  wr.stream->flow.n = v7 - maxFrameSize;
  v12 = wr.stream->flow.conn;
  if ( v12 )
  {
    v12->n -= maxFrameSize;
  }

  if ( (unsigned int)maxFrameSize > data->p.cap )
  {
    runtime_panicSliceAcap();
  }

  wd = data;
  cap = data->p.cap;
  array = data->p.array;
  p_net_http_http2writeData = (net_http_http2writeData *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2writeData);
  v14 = wd;
  p_net_http_http2writeData->streamID = wd->streamID;
  v15 = maxFrameSize;
  p_net_http_http2writeData->p.len = maxFrameSize;
  p_net_http_http2writeData->p.cap = cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v16 = array;
    *(_DWORD *)maxFrameSize = array;
  }
  else
  {
    v16 = array;
  }

  p_net_http_http2writeData->p.array = v16;
  p_net_http_http2writeData->endStream = 0;
  if ( v15 > v14->p.len )
  {
LABEL_xE88:
    runtime_panicSliceB();
  }

  v28 = p_net_http_http2writeData;
  v26 = v14->p.len;
  v30 = v14->p.array;
  v24 = v14->p.cap;
  v17 = (net_http_http2writeData *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2writeData);
  v18 = wd;
  v17->streamID = wd->streamID;
  v17->p.len = v26 - maxFrameSize;
  v17->p.cap = v24 - maxFrameSize;
  v19 = &v30[maxFrameSize & ((maxFrameSize - v24) >> 31)];
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *(_DWORD *)maxFrameSize = v19;
  }

  v17->p.array = v19;
  v17->endStream = v18->endStream;
  result._r0.write.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2writeData_comma_net_http_http2writeFramer;
  result._r0.write.data = v28;
  result._r0.stream = wr.stream;
  result._r0.done = nullptr;
  result._r1.write.tab = (internal_abi_ITab *)go_itab__ptr_net_http_http2writeData_comma_net_http_http2writeFramer;
  result._r1.write.data = v17;
  result._r1.stream = wr.stream;
  result._r1.done = wr.done;
  result._r2 = 2;
  return result;
}
