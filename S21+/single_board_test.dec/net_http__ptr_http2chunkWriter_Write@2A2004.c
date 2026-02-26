// net/http.(*http2chunkWriter).Write
// local variable allocation has failed, the output may be wrong!
retval_2A2004 __gostk net_http__ptr_http2chunkWriter_Write(net_http_http2chunkWriter_0 *cw, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  net_http_http2responseWriterState_0 ***v4; // r1
  internal_abi_ITab *tab; // r0
  int n; // r2
  void *data; // r3
  net_http_http2responseWriterState_0 *rws; // [sp+4h] [bp-2Ch] BYREF
  _slice_uint8 pa; // [sp+8h] [bp-28h]
  retval_27E524 v10; // [sp+14h] [bp-1Ch]
  retval_27E524 v11; // [sp+20h] [bp-10h]
  net_http_http2responseWriterState_0 *v12; // [sp+2Ch] [bp-4h]
  retval_2A2004 result; // [sp+44h] [bp+14h] OVERLAPPED

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_http_http2responseWriterState_0 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &cw == (net_http_http2chunkWriter_0 **)*v4 )
    {
      *v4 = &rws;
    }
  }

  if ( !cw )
  {
    runtime_panicwrap();
  }

  v12 = cw->rws;
  v10 = net_http__ptr_http2responseWriterState_writeChunk(v12, p);
  tab = v10.err.tab;
  n = v10.n;
  data = v10.err.data;
  if ( net_http_http2errStreamClosed.tab == v10.err.tab )
  {
    v11 = v10;
    LOBYTE(pa.cap) = runtime_ifaceeq(v10.err.tab, v10.err.data, net_http_http2errStreamClosed.data);
    if ( LOBYTE(pa.cap) )
    {
      tab = v12->stream->closeErr.tab;
      data = v12->stream->closeErr.data;
      n = v11.n;
    }
    else
    {
      n = v11.n;
      tab = v11.err.tab;
      data = v11.err.data;
    }
  }

  result.n = n;
  result.err.tab = tab;
  result.err.data = data;
  return result;
}
