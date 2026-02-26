// type:.eq.net/http.http2RSTStreamFrame
bool __gostk type__eq_net_http_http2RSTStreamFrame(net_http_http2RSTStreamFrame *p, net_http_http2RSTStreamFrame *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return type__eq_net_http_http2FrameHeader(&p->http2FrameHeader, &q->http2FrameHeader) && q->ErrCode == p->ErrCode;
}
