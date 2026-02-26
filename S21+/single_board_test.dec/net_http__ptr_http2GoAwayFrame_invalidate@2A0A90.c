// net/http.(*http2GoAwayFrame).invalidate
void __gostk net_http__ptr_http2GoAwayFrame_invalidate(net_http_http2GoAwayFrame *h)
{
  h->http2FrameHeader.valid = 0;
}
