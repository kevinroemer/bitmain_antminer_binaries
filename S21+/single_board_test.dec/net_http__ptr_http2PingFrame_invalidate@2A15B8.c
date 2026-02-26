// net/http.(*http2PingFrame).invalidate
void __gostk net_http__ptr_http2PingFrame_invalidate(net_http_http2PingFrame *h)
{
  h->http2FrameHeader.valid = 0;
}
