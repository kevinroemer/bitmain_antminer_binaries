// type:.eq.net/http.http2PriorityFrame
bool __gostk type__eq_net_http_http2PriorityFrame(net_http_http2PriorityFrame *p, net_http_http2PriorityFrame *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( !type__eq_net_http_http2FrameHeader(&p->http2FrameHeader, &q->http2FrameHeader) )
  {
    return 0;
  }

  return q->http2PriorityParam.StreamDep == p->http2PriorityParam.StreamDep
      && p->http2PriorityParam.Exclusive ^ q->http2PriorityParam.Exclusive ^ 1
      && p->http2PriorityParam.Weight == q->http2PriorityParam.Weight;
}
