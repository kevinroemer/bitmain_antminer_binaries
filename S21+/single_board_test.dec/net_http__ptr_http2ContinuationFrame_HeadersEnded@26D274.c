// net/http.(*http2ContinuationFrame).HeadersEnded
bool __gostk net_http__ptr_http2ContinuationFrame_HeadersEnded(net_http_http2ContinuationFrame *f)
{
  return (f->http2FrameHeader.Flags & 4) != 0;
}
