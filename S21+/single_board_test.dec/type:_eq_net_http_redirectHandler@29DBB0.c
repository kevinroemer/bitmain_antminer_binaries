// type:.eq.net/http.redirectHandler
bool __gostk type__eq_net_http_redirectHandler(net_http_redirectHandler *p, net_http_redirectHandler *q)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // [sp+Ch] [bp-8h]
  bool v6; // [sp+10h] [bp-4h]
  string url; // 0:^4.8

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->url.len != q->url.len || q->code != p->code )
  {
    return 0;
  }

  url = p->url;
  len = p->url.len;
  runtime_memequal();
  return v6;
}
