// net/http.(*http2MetaHeadersFrame).HeadersEnded
bool __gostk net_http__ptr_http2MetaHeadersFrame_HeadersEnded(net_http_http2MetaHeadersFrame *f)
{
  return (f->http2HeadersFrame->http2FrameHeader.Flags & 4) != 0;
}
