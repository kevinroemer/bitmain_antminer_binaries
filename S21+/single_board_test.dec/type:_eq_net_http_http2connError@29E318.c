// type:.eq.net/http.http2connError
bool __gostk type__eq_net_http_http2connError(net_http_http2connError *p, net_http_http2connError *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // [sp+4h] [bp-10h]
  uint8 *v6; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  bool v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->Code != p->Code || p->Reason.len != q->Reason.len )
  {
    return 0;
  }

  str = p->Reason.str;
  v6 = q->Reason.str;
  len = p->Reason.len;
  runtime_memequal();
  return v8;
}
