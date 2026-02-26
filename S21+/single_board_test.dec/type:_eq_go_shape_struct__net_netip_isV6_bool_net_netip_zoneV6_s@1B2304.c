// type:.eq.go.shape.struct { net/netip.isV6 bool; net/netip.zoneV6 string }
bool __gostk type__eq_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_(
        go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ *p,
        go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // [sp+4h] [bp-10h]
  uint8 *v6; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  bool v8; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !(p->isV6 ^ q->isV6 ^ 1) || p->zoneV6.len != q->zoneV6.len )
  {
    return 0;
  }

  str = p->zoneV6.str;
  v6 = q->zoneV6.str;
  len = p->zoneV6.len;
  runtime_memequal();
  return v8;
}
