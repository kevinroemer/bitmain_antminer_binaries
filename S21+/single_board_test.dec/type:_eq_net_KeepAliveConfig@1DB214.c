// type:.eq.net.KeepAliveConfig
bool __gostk type__eq_net_KeepAliveConfig(net_KeepAliveConfig *p, net_KeepAliveConfig *q)
{
  return p->Enable ^ q->Enable ^ 1
      && LODWORD(p->Idle) == LODWORD(q->Idle)
      && HIDWORD(p->Idle) == HIDWORD(q->Idle)
      && LODWORD(q->Interval) == LODWORD(p->Interval)
      && HIDWORD(q->Interval) == HIDWORD(p->Interval)
      && q->Count == p->Count;
}
