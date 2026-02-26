// type:.eq.net/http/internal.chunkedReader
bool __gostk type__eq_net_http_internal_chunkedReader(
        net_http_internal_chunkedReader_0 *p,
        net_http_internal_chunkedReader_0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return q->r == p->r
      && HIDWORD(p->n) == HIDWORD(q->n)
      && LODWORD(q->n) == LODWORD(p->n)
      && q->err.tab == p->err.tab
      && runtime_ifaceeq(p->err.tab, p->err.data, q->err.data)
      && p->buf[0] == q->buf[0]
      && q->buf[1] == p->buf[1]
      && p->checkEnd ^ q->checkEnd ^ 1
      && HIDWORD(p->excess) == HIDWORD(q->excess)
      && LODWORD(p->excess) == LODWORD(q->excess);
}
