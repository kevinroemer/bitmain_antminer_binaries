// type:.eq.net/http.http2Setting
bool __gostk type__eq_net_http_http2Setting(net_http_http2Setting *p, net_http_http2Setting *q)
{
  return p->ID == q->ID && q->Val == p->Val;
}
