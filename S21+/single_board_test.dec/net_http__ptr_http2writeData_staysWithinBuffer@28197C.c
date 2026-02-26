// net/http.(*http2writeData).staysWithinBuffer
bool __gostk net_http__ptr_http2writeData_staysWithinBuffer(net_http_http2writeData *w, int max)
{
  return max >= w->p.len + 9;
}
