// net/http.(*http2RSTStreamFrame).invalidate
void __gostk net_http__ptr_http2RSTStreamFrame_invalidate(net_http_http2RSTStreamFrame *h)
{
  h->http2FrameHeader.valid = 0;
}
