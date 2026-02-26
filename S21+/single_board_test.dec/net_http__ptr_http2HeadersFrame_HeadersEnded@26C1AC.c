// net/http.(*http2HeadersFrame).HeadersEnded
bool __gostk net_http__ptr_http2HeadersFrame_HeadersEnded(net_http_http2HeadersFrame *f)
{
  return (f->http2FrameHeader.Flags & 4) != 0;
}
