// net/http.(*http2ContinuationFrame).invalidate
void __gostk net_http__ptr_http2ContinuationFrame_invalidate(net_http_http2ContinuationFrame *h)
{
  h->http2FrameHeader.valid = 0;
}
