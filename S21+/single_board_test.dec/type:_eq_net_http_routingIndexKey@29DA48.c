// type:.eq.net/http.routingIndexKey
bool __gostk type__eq_net_http_routingIndexKey(net_http_routingIndexKey *p, net_http_routingIndexKey *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // [sp+4h] [bp-10h]
  uint8 *v6; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  bool v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->pos != p->pos || p->s.len != q->s.len )
  {
    return 0;
  }

  str = p->s.str;
  v6 = q->s.str;
  len = p->s.len;
  runtime_memequal();
  return v8;
}
