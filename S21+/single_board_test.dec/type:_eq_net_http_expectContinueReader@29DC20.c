// type:.eq.net/http.expectContinueReader
bool __gostk type__eq_net_http_expectContinueReader(
        net_http_expectContinueReader_0 *p,
        net_http_expectContinueReader_0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return q->resp == p->resp
      && q->readCloser.tab == p->readCloser.tab
      && runtime_ifaceeq(p->readCloser.tab, p->readCloser.data, q->readCloser.data)
      && q->closed.v == p->closed.v
      && q->sawEOF.v == p->sawEOF.v;
}
