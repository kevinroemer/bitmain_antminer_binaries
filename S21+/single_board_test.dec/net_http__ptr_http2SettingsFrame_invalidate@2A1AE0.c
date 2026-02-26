// net/http.(*http2SettingsFrame).invalidate
void __gostk net_http__ptr_http2SettingsFrame_invalidate(net_http_http2SettingsFrame *h)
{
  h->http2FrameHeader.valid = 0;
}
