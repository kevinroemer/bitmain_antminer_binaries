// net/http.(*http2WindowUpdateFrame).invalidate
void __gostk net_http__ptr_http2WindowUpdateFrame_invalidate(net_http_http2WindowUpdateFrame *h)
{
  h->http2FrameHeader.valid = 0;
}
