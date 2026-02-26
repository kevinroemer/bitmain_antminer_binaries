// type:.eq.net/http.statusError
bool __gostk type__eq_net_http_statusError(net_http_statusError *p, net_http_statusError *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // [sp+4h] [bp-10h]
  uint8 *v6; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  bool v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->code != p->code || p->text.len != q->text.len )
  {
    return 0;
  }

  str = p->text.str;
  v6 = q->text.str;
  len = p->text.len;
  runtime_memequal();
  return v8;
}
