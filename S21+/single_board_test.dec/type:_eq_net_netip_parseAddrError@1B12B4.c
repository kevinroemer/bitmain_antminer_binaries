// type:.eq.net/netip.parseAddrError
bool __gostk type__eq_net_netip_parseAddrError(net_netip_parseAddrError *p, net_netip_parseAddrError *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  __int32 v5; // r4
  uint8 *v7; // [sp+4h] [bp-10h]
  uint8 *v8; // [sp+4h] [bp-10h]
  uint8 *v9; // [sp+8h] [bp-Ch]
  uint8 *v10; // [sp+8h] [bp-Ch]
  uint8 *v11; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  __int32 v13; // [sp+Ch] [bp-8h]
  bool v14; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->in.len != q->in.len )
  {
    return 0;
  }

  if ( p->msg.len != q->msg.len )
  {
    return 0;
  }

  if ( p->at.len != q->at.len )
  {
    return 0;
  }

  str = p->in.str;
  v9 = q->in.str;
  len = p->in.len;
  runtime_memequal();
  if ( !v14 )
  {
    return 0;
  }

  v5 = p->msg.len;
  v7 = p->msg.str;
  v10 = q->msg.str;
  runtime_memequal();
  v8 = p->at.str;
  v11 = q->at.str;
  v13 = p->at.len;
  runtime_memequal();
  return v14;
}
