// type:.eq.[16]sync/atomic.Pointer[internal/concurrent.node[net/netip.addrDetail,internal/weak.Pointer[net/netip.addrDetail]]]
bool __gostk type__eq__16_sync_atomic_Pointer_internal_concurrent_node_net_netip_addrDetail_comma_internal_weak_Pointer_net_netip_addrDetail___(
        sync_atomic_Pointer_internal_concurrent_node_net_netip_addrDetail_comma_internal_weak_Pointer_net_netip_addrDetail____0 (*p)[16],
        sync_atomic_Pointer_internal_concurrent_node_net_netip_addrDetail_comma_internal_weak_Pointer_net_netip_addrDetail____0 (*q)[16])
{
  int i; // r2

  for ( i = 0; i < 16; ++i )
  {
    if ( (*q)[i].v != (*p)[i].v )
    {
      return 0;
    }
  }

  return 1;
}
