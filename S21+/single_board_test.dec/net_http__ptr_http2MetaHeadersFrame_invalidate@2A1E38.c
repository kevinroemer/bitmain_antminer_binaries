// net/http.(*http2MetaHeadersFrame).invalidate
void __gostk net_http__ptr_http2MetaHeadersFrame_invalidate(net_http_http2MetaHeadersFrame *h)
{
  h->http2HeadersFrame->http2FrameHeader.valid = 0;
}
