// type:.eq.net/http.initALPNRequest
bool __gostk type__eq_net_http_initALPNRequest(net_http_initALPNRequest_0 *p, net_http_initALPNRequest_0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return p->ctx.tab == q->ctx.tab
      && runtime_ifaceeq(p->ctx.tab, p->ctx.data, q->ctx.data)
      && q->c == p->c
      && q->h.srv == p->h.srv;
}
