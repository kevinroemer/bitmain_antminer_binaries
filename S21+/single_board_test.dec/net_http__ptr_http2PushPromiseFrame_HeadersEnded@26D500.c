// net/http.(*http2PushPromiseFrame).HeadersEnded
bool __gostk net_http__ptr_http2PushPromiseFrame_HeadersEnded(net_http_http2PushPromiseFrame *f)
{
  return (f->http2FrameHeader.Flags & 4) != 0;
}
