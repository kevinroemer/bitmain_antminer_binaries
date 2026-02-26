// net/http.(*http2responseWriter).WriteString
retval_280460 __gostk net_http__ptr_http2responseWriter_WriteString(net_http_http2responseWriter_0 *w, string s)
{
  int v2; // r10
  int v3; // r1
  _slice_uint8 dataB; // [sp+Ch] [bp-20h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  memset(&dataB, 0, sizeof(dataB));
  return net_http__ptr_http2responseWriter_write(w, s.len, dataB, s);
}
