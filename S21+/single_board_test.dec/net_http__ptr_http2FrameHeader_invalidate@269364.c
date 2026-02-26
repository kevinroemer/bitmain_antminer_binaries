// net/http.(*http2FrameHeader).invalidate
void __gostk net_http__ptr_http2FrameHeader_invalidate(net_http_http2FrameHeader *h)
{
  h->valid = 0;
}
