// type:.eq.internal/concurrent.entry[go.shape.struct { net/netip.isV6 bool; net/netip.zoneV6 string },go.shape.struct { internal/weak.u unsafe.Pointer }]
bool __gostk type__eq_internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__(
        internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 *p,
        internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  uint8 *v5; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  char v7; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !(q->node.isEntry ^ p->node.isEntry ^ 1) )
  {
    return 0;
  }

  if ( q->overflow.v != p->overflow.v )
  {
    return 0;
  }

  if ( !(p->key.isV6 ^ q->key.isV6 ^ 1) )
  {
    return 0;
  }

  if ( q->key.zoneV6.len != p->key.zoneV6.len )
  {
    return 0;
  }

  str = p->key.zoneV6.str;
  v5 = q->key.zoneV6.str;
  len = p->key.zoneV6.len;
  runtime_memequal();
  return v7 && q->value.u == p->value.u;
}
