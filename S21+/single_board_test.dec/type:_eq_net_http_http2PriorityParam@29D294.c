// type:.eq.net/http.http2PriorityParam
bool __gostk type__eq_net_http_http2PriorityParam(net_http_http2PriorityParam *p, net_http_http2PriorityParam *q)
{
  return q->StreamDep == p->StreamDep && p->Exclusive ^ q->Exclusive ^ 1 && p->Weight == q->Weight;
}
