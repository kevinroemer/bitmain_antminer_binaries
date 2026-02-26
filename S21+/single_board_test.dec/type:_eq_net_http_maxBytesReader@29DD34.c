// type:.eq.net/http.maxBytesReader
bool __gostk type__eq_net_http_maxBytesReader(net_http_maxBytesReader_0 *p, net_http_maxBytesReader_0 *q)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->w.tab != q->w.tab
    || !runtime_ifaceeq(p->w.tab, p->w.data, q->w.data)
    || p->r.tab != q->r.tab
    || !runtime_ifaceeq(p->r.tab, p->r.data, q->r.data)
    || LODWORD(p->i) != LODWORD(q->i)
    || HIDWORD(p->i) != HIDWORD(q->i)
    || LODWORD(q->n) != LODWORD(p->n)
    || HIDWORD(q->n) != HIDWORD(p->n) )
  {
    return 0;
  }

  tab = p->err.tab;
  return tab == q->err.tab && runtime_ifaceeq(tab, p->err.data, q->err.data);
}
