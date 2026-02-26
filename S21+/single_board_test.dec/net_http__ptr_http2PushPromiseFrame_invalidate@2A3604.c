// net/http.(*http2PushPromiseFrame).invalidate
void __gostk net_http__ptr_http2PushPromiseFrame_invalidate(net_http_http2PushPromiseFrame *h)
{
  h->http2FrameHeader.valid = 0;
}
