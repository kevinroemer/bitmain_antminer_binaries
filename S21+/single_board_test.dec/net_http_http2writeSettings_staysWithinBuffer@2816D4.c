// net/http.http2writeSettings.staysWithinBuffer
bool __gostk net_http_http2writeSettings_staysWithinBuffer(net_http_http2writeSettings s, int max)
{
  return max >= 6 * s.len + 9;
}
