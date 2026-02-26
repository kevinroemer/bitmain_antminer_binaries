// type:.eq.net.dialResult·1
bool __gostk type__eq_net_dialResult_1(net_dialResult_1 *p, net_dialResult_1 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->Conn.tab == p->Conn.tab
    && runtime_ifaceeq(p->Conn.tab, p->Conn.data, q->Conn.data)
    && p->error.tab == q->error.tab
    && runtime_ifaceeq(p->error.tab, p->error.data, q->error.data)
    && p->primary ^ q->primary ^ 1 )
  {
    return p->done ^ q->done ^ 1;
  }
  else
  {
    return 0;
  }
}
