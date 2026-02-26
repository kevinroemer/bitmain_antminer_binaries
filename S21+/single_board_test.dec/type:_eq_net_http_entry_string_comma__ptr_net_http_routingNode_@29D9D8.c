// type:.eq.net/http.entry[string,*net/http.routingNode]
bool __gostk type__eq_net_http_entry_string_comma__ptr_net_http_routingNode_(
        net_http_entry_string_comma__ptr_net_http_routingNode__0 *p,
        net_http_entry_string_comma__ptr_net_http_routingNode__0 *q)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // [sp+Ch] [bp-8h]
  bool v6; // [sp+10h] [bp-4h]
  string key; // 0:^4.8

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->key.len != q->key.len || q->value != p->value )
  {
    return 0;
  }

  key = p->key;
  len = p->key.len;
  runtime_memequal();
  return v6;
}
