// type:.eq.net.onlyValuesCtx
bool __gostk type__eq_net_onlyValuesCtx(net_onlyValuesCtx_0 *p, net_onlyValuesCtx_0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return p->Context.tab == q->Context.tab
      && runtime_ifaceeq(p->Context.tab, p->Context.data, q->Context.data)
      && p->lookupValues.tab == q->lookupValues.tab
      && runtime_ifaceeq(p->lookupValues.tab, p->lookupValues.data, q->lookupValues.data);
}
