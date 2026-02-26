// net/http.(*http2HeadersFrame).invalidate
void __gostk net_http__ptr_http2HeadersFrame_invalidate(net_http_http2HeadersFrame *h)
{
  h->http2FrameHeader.valid = 0;
}
