// type:.eq.net/http.http2PingFrame
bool __gostk type__eq_net_http_http2PingFrame(net_http_http2PingFrame *p, net_http_http2PingFrame *q)
{
  int v2; // r10
  int v3; // r1
  bool v5; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !type__eq_net_http_http2FrameHeader(&p->http2FrameHeader, &q->http2FrameHeader) )
  {
    return 0;
  }

  runtime_memequal();
  return v5;
}
