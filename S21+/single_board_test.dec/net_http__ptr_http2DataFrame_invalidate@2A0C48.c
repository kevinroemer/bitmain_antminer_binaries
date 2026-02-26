// net/http.(*http2DataFrame).invalidate
void __gostk net_http__ptr_http2DataFrame_invalidate(net_http_http2DataFrame *h)
{
  h->http2FrameHeader.valid = 0;
}
