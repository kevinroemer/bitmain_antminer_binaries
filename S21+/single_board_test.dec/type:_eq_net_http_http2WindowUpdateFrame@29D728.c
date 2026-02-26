// type:.eq.net/http.http2WindowUpdateFrame
bool __gostk type__eq_net_http_http2WindowUpdateFrame(
        net_http_http2WindowUpdateFrame *p,
        net_http_http2WindowUpdateFrame *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return type__eq_net_http_http2FrameHeader(&p->http2FrameHeader, &q->http2FrameHeader) && q->Increment == p->Increment;
}
