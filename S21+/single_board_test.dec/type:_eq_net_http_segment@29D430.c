// type:.eq.net/http.segment
bool __gostk type__eq_net_http_segment(net_http_segment *p, net_http_segment *q)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // [sp+Ch] [bp-8h]
  bool v6; // [sp+10h] [bp-4h]
  string s; // 0:^4.8

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->s.len != q->s.len || !(q->wild ^ p->wild ^ 1) || !(p->multi ^ q->multi ^ 1) )
  {
    return 0;
  }

  s = p->s;
  len = p->s.len;
  runtime_memequal();
  return v6;
}
