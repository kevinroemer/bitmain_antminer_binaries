// net/http.(*http2UnknownFrame).invalidate
void __gostk net_http__ptr_http2UnknownFrame_invalidate(net_http_http2UnknownFrame *h)
{
  h->http2FrameHeader.valid = 0;
}
