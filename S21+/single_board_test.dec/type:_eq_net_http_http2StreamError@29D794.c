// type:.eq.net/http.http2StreamError
bool __gostk type__eq_net_http_http2StreamError(net_http_http2StreamError_0 *p, net_http_http2StreamError_0 *q)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->StreamID != p->StreamID || q->Code != p->Code )
  {
    return 0;
  }

  tab = p->Cause.tab;
  return tab == q->Cause.tab && runtime_ifaceeq(tab, p->Cause.data, q->Cause.data);
}
