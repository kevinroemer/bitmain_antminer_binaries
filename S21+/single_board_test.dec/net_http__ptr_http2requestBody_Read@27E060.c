// net/http.(*http2requestBody).Read
retval_27E060 __gostk net_http__ptr_http2requestBody_Read(net_http_http2requestBody_0 *b, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  net_http_http2requestBody_0 *v4; // r0
  internal_abi_ITab *tab; // r0
  int n; // r2
  void *data; // r3
  net_http_http2FrameWriteRequest_0 wr; // [sp+8h] [bp-2Ch]
  retval_270E7C wr_12; // [sp+14h] [bp-20h]
  int v10; // [sp+20h] [bp-14h]
  net_http_http2stream_0 *stream; // [sp+28h] [bp-Ch]
  net_http_http2serverConn_0 *sc; // [sp+2Ch] [bp-8h]
  retval_27E060 result; // [sp+48h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = b;
  if ( b->needsContinue )
  {
    b->needsContinue = 0;
    sc = b->conn;
    stream = b->stream;
    wr.write.tab = (internal_abi_ITab *)go_itab_net_http_http2write100ContinueHeadersFrame_comma_net_http_http2writeFramer;
    wr.write.data = runtime_convT32(b->stream->id);
    *(_QWORD *)&wr.stream = (unsigned int)stream;
    net_http__ptr_http2serverConn_writeFrameFromHandler(sc, wr);
    v4 = b;
  }

  if ( !v4->pipe || v4->sawEOF )
  {
    result.n = 0;
    result.err = io_EOF;
  }
  else
  {
    wr_12 = net_http__ptr_http2pipe_Read(v4->pipe, p);
    tab = wr_12.err.tab;
    n = wr_12.n;
    v10 = wr_12.n;
    data = wr_12.err.data;
    if ( io_EOF.tab == wr_12.err.tab )
    {
      if ( runtime_ifaceeq(wr_12.err.tab, wr_12.err.data, io_EOF.data) )
      {
        b->sawEOF = 1;
      }

      tab = wr_12.err.tab;
      n = wr_12.n;
      data = wr_12.err.data;
    }

    if ( !b->conn && net_http_http2inTests )
    {
      result.n = n;
      result.err.tab = tab;
      result.err.data = data;
    }
    else
    {
      net_http__ptr_http2serverConn_noteBodyReadFromHandler(
        b->conn,
        b->stream,
        n,
        (error_0)__PAIR64__((unsigned int)data, (unsigned int)tab));
      result.n = v10;
      result.err = wr_12.err;
    }
  }

  return result;
}
