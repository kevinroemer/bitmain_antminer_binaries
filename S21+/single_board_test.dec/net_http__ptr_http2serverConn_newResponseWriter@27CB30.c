// net/http.(*http2serverConn).newResponseWriter
net_http_http2responseWriter_0 *__gostk net_http__ptr_http2serverConn_newResponseWriter(
        net_http_http2serverConn_0 *sc,
        net_http_http2stream_0 *st,
        net_http_Request_0 *req)
{
  net_http_http2serverConn_0 **v3; // r8
  int v4; // r10
  int v5; // r1
  _DWORD *v6; // r1
  net_http_http2serverConn_0 *v7; // r3
  bufio_Writer_0 *v8; // r3
  net_http_http2serverConn_0 *v9; // r4
  net_http_http2serverConn_0 *v10; // r0
  bufio_Writer_0 *v11; // r2
  net_http_http2stream_0 *v12; // r0
  net_http_Request_0 *v13; // r1
  void *v14; // r0
  net_http_http2serverConn_0 *v15; // r0
  net_http_http2responseWriter *p_net_http_http2responseWriter; // r1
  net_http_http2responseWriterState *v17; // r0
  interface__0 dst; // [sp+8h] [bp-14h]
  net_http_http2responseWriterState *data; // [sp+14h] [bp-8h]
  bufio_Writer_0 *bwSave; // [sp+18h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  dst = sync__ptr_Pool_Get(&net_http_http2responseWriterStatePool);
  if ( dst._type != &RTYPE__ptr_net_http_http2responseWriterState )
  {
    runtime_panicdottypeE(
      dst._type,
      (internal_abi_Type *)&RTYPE__ptr_net_http_http2responseWriterState,
      (internal_abi_Type *)&RTYPE_interface_);
  }

  data = (net_http_http2responseWriterState *)dst.data;
  bwSave = *((bufio_Writer_0 **)dst.data + 3);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *v3 = sc;
    v3[1] = (net_http_http2serverConn_0 *)v6[2];
    v3[2] = v7;
    v3[3] = (net_http_http2serverConn_0 *)v6[3];
    runtime_wbZero((internal_abi_Type *)&RTYPE_net_http_http2responseWriterState, v6);
  }

  ((void (__fastcall *)(_DWORD))loc_8EC88)(0);
  v9 = (net_http_http2serverConn_0 *)dst.data;
  *((_DWORD *)dst.data + 2) = sc;
  *((_DWORD *)dst.data + 3) = v8;
  if ( !v8->buf.array )
  {
    v10 = (net_http_http2serverConn_0 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 4096, 4096);
    v11 = bwSave;
    bwSave->buf.len = 4096;
    bwSave->buf.cap = 4096;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v10;
      v3[1] = (net_http_http2serverConn_0 *)v11->buf.array;
    }

    v11->buf.array = (uint8 *)v10;
    v8 = v11;
    v9 = (net_http_http2serverConn_0 *)data;
  }

  v8->err.tab = nullptr;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v14 = v8->err.data;
    runtime_gcWriteBarrier7();
    *v3 = v15;
    v3[1] = v9;
    v3[2] = (net_http_http2serverConn_0 *)v8->wr.data;
    v12 = st;
    v3[3] = (net_http_http2serverConn_0 *)st;
    v3[4] = (net_http_http2serverConn_0 *)v9->srv;
    v13 = req;
    v3[5] = (net_http_http2serverConn_0 *)req;
    v3[6] = (net_http_http2serverConn_0 *)v9->hs;
  }
  else
  {
    v12 = st;
    v13 = req;
  }

  v8->err.data = nullptr;
  v8->n = 0;
  v8->wr.tab = (internal_abi_ITab *)"xW-";
  v8->wr.data = v9;
  v9->srv = (net_http_http2Server_0 *)v12;
  v9->hs = (net_http_Server_0 *)v13;
  p_net_http_http2responseWriter = (net_http_http2responseWriter *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2responseWriter);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v17 = data;
    *v3 = (net_http_http2serverConn_0 *)data;
  }
  else
  {
    v17 = data;
  }

  p_net_http_http2responseWriter->rws = v17;
  return (net_http_http2responseWriter_0 *)p_net_http_http2responseWriter;
}
