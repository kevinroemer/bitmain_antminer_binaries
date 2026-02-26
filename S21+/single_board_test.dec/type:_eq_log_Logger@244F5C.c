// type:.eq.log.Logger
bool __gostk type__eq_log_Logger(log_Logger_0 *p, log_Logger_0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return q->outMu.state == p->outMu.state
      && q->outMu.sema == p->outMu.sema
      && q->out.tab == p->out.tab
      && runtime_ifaceeq(p->out.tab, p->out.data, q->out.data)
      && q->prefix.v == p->prefix.v
      && q->flag.v == p->flag.v
      && q->isDiscard.v == p->isDiscard.v;
}
