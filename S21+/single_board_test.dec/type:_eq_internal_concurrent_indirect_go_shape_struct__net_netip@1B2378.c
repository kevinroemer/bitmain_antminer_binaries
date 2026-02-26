// type:.eq.internal/concurrent.indirect[go.shape.struct { net/netip.isV6 bool; net/netip.zoneV6 string },go.shape.struct { internal/weak.u unsafe.Pointer }]
bool __gostk type__eq_internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__(
        internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 *p,
        internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return p->node.isEntry ^ q->node.isEntry ^ 1
      && q->dead.v == p->dead.v
      && q->mu.state == p->mu.state
      && q->mu.sema == p->mu.sema
      && q->parent == p->parent
      && type__eq__16_sync_atomic_Pointer_go_shape_struct__internal_concurrent_isEntry_bool__(
           (sync_atomic_Pointer_go_shape_struct__internal_concurrent_isEntry_bool___0 (*)[16])p->children,
           (sync_atomic_Pointer_go_shape_struct__internal_concurrent_isEntry_bool___0 (*)[16])q->children);
}
