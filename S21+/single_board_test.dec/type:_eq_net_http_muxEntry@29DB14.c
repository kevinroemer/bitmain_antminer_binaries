// type:.eq.net/http.muxEntry
bool __gostk type__eq_net_http_muxEntry(net_http_muxEntry_0 *p, net_http_muxEntry_0 *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *tab; // [sp+4h] [bp-10h]
  uint8 *x; // [sp+8h] [bp-Ch]
  void *y; // [sp+Ch] [bp-8h]
  bool v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->h.tab != p->h.tab )
  {
    return 0;
  }

  v8 = runtime_ifaceeq(p->h.tab, p->h.data, q->h.data);
  if ( !v8 || q->pattern.len != p->pattern.len )
  {
    return 0;
  }

  tab = p->pattern.str;
  x = q->pattern.str;
  y = (void *)p->pattern.len;
  runtime_memequal();
  return v8;
}
