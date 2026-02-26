// type:.eq.net/http.connReader
bool __gostk type__eq_net_http_connReader(net_http_connReader_0 *p, net_http_connReader_0 *q)
{
  return q->conn == p->conn
      && q->mu.state == p->mu.state
      && q->mu.sema == p->mu.sema
      && q->hasByte ^ p->hasByte ^ 1
      && p->byteBuf[0] == q->byteBuf[0]
      && q->cond == p->cond
      && q->inRead ^ p->inRead ^ 1
      && q->aborted ^ p->aborted ^ 1
      && HIDWORD(p->remain) == HIDWORD(q->remain)
      && LODWORD(p->remain) == LODWORD(q->remain);
}
