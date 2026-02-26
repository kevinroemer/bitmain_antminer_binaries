// net/http.(*http2PriorityFrame).invalidate
void __gostk net_http__ptr_http2PriorityFrame_invalidate(net_http_http2PriorityFrame *h)
{
  h->http2FrameHeader.valid = 0;
}
