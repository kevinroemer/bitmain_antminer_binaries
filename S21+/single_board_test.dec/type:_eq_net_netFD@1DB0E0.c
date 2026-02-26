// type:.eq.net.netFD
bool __gostk type__eq_net_netFD(net_netFD_0 *p, net_netFD_0 *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  uint8 *v6; // [sp+8h] [bp-Ch]
  void *y; // [sp+Ch] [bp-8h]
  char v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !type__eq_internal_poll_FD(&p->pfd, &q->pfd) )
  {
    return 0;
  }

  if ( q->family != p->family )
  {
    return 0;
  }

  if ( q->sotype != p->sotype )
  {
    return 0;
  }

  if ( !(p->isConnected ^ q->isConnected ^ 1) )
  {
    return 0;
  }

  if ( p->net.len != q->net.len )
  {
    return 0;
  }

  str = p->net.str;
  v6 = q->net.str;
  y = (void *)p->net.len;
  runtime_memequal();
  if ( !v8 )
  {
    return 0;
  }

  return q->laddr.tab == p->laddr.tab
      && runtime_ifaceeq(p->laddr.tab, p->laddr.data, q->laddr.data)
      && q->raddr.tab == p->raddr.tab
      && runtime_ifaceeq(p->raddr.tab, p->raddr.data, q->raddr.data);
}
