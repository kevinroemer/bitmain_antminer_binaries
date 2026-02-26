// net/http.(*http2FrameWriteRequest).String
string __gostk net_http__ptr_http2FrameWriteRequest_String(net_http_http2FrameWriteRequest_0 *wr)
{
  int v1; // r10
  int v2; // r1
  net_http_http2FrameWriteRequest_0 **v3; // r1
  void *data; // r2
  net_http_http2stream_0 *stream; // r3
  hchan<error> *done; // r0
  net_http_http2FrameWriteRequest_0 v7; // [sp+4h] [bp-18h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_http_http2FrameWriteRequest_0 ***)(v1 + 16);
  if ( v3 )
  {
    if ( &wr == (net_http_http2FrameWriteRequest_0 **)*v3 )
    {
      *v3 = &v7;
    }
  }

  if ( !wr )
  {
    runtime_panicwrap();
  }

  data = wr->write.data;
  stream = wr->stream;
  done = wr->done;
  v7.write.tab = wr->write.tab;
  v7.write.data = data;
  v7.stream = stream;
  v7.done = done;
  return net_http_http2FrameWriteRequest_String(v7);
}
