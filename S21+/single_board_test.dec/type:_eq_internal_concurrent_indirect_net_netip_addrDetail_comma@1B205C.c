// type:.eq.internal/concurrent.indirect[net/netip.addrDetail,internal/weak.Pointer[net/netip.addrDetail]]
bool __gostk type__eq_internal_concurrent_indirect_net_netip_addrDetail_comma_internal_weak_Pointer_net_netip_addrDetail__(
        internal_concurrent_indirect_net_netip_addrDetail_comma_internal_weak_Pointer_net_netip_addrDetail___0 *p,
        internal_concurrent_indirect_net_netip_addrDetail_comma_internal_weak_Pointer_net_netip_addrDetail___0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return p->node.isEntry ^ q->node.isEntry ^ 1
      && q->dead.v == p->dead.v
      && q->mu.state == p->mu.state
      && q->mu.sema == p->mu.sema
      && q->parent == p->parent
      && type__eq__16_sync_atomic_Pointer_internal_concurrent_node_net_netip_addrDetail_comma_internal_weak_Pointer_net_netip_addrDetail___(
           (sync_atomic_Pointer_internal_concurrent_node_net_netip_addrDetail_comma_internal_weak_Pointer_net_netip_addrDetail____0 (*)[16])p->children,
           (sync_atomic_Pointer_internal_concurrent_node_net_netip_addrDetail_comma_internal_weak_Pointer_net_netip_addrDetail____0 (*)[16])q->children);
}
