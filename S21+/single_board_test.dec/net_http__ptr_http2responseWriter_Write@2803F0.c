// net/http.(*http2responseWriter).Write
retval_2803F0 __gostk net_http__ptr_http2responseWriter_Write(net_http_http2responseWriter_0 *w, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return net_http__ptr_http2responseWriter_write(w, p.len, p, 0);
}
