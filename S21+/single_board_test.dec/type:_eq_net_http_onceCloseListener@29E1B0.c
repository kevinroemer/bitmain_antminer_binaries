// type:.eq.net/http.onceCloseListener
bool __gostk type__eq_net_http_onceCloseListener(net_http_onceCloseListener_0 *p, net_http_onceCloseListener_0 *q)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->Listener.tab != p->Listener.tab
    || !runtime_ifaceeq(p->Listener.tab, p->Listener.data, q->Listener.data)
    || q->once.done.v != p->once.done.v
    || q->once.m.state != p->once.m.state
    || q->once.m.sema != p->once.m.sema )
  {
    return 0;
  }

  tab = p->closeErr.tab;
  return q->closeErr.tab == tab && runtime_ifaceeq(tab, p->closeErr.data, q->closeErr.data);
}
