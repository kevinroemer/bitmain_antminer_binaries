// net/http.http2chunkWriter.Write
retval_27E22C __gostk net_http_http2chunkWriter_Write(net_http_http2chunkWriter_0 cw, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r0
  int n; // r2
  void *data; // r3
  retval_27E524 v7; // [sp+14h] [bp-18h]
  retval_27E22C result; // [sp+40h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v7 = net_http__ptr_http2responseWriterState_writeChunk(cw.rws, p);
  tab = v7.err.tab;
  n = v7.n;
  data = v7.err.data;
  if ( net_http_http2errStreamClosed.tab == v7.err.tab )
  {
    if ( runtime_ifaceeq(v7.err.tab, v7.err.data, net_http_http2errStreamClosed.data) )
    {
      tab = cw.rws->stream->closeErr.tab;
      data = cw.rws->stream->closeErr.data;
      n = v7.n;
    }
    else
    {
      n = v7.n;
      tab = v7.err.tab;
      data = v7.err.data;
    }
  }

  result.n = n;
  result.err.tab = tab;
  result.err.data = data;
  return result;
}
